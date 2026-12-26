#pragma once   // stops this file from being pasted in twice
#include <iostream>
#include <string>
using namespace std;
struct word{
    char text[6];   // the 5-letter word
    bool hard;      // false = easy, true = hard
};

struct player{
    int playernumber;
    string playername;
    int gamesplayed;
    int gameswon;
    int gameslost;
    int totalscore;
    int currentstreak;
};

//When you win, you get (7 - attempts used) x 10 points. Winning on the 1st try gives 60, and winning on the 6th try gives 10.
//In Hard mode the points are doubled,
//so between 20 and 120 for a win.
//A loss gives 0 points,
// and your current streak (how many wins in a row you have right now) goes back to 0.

// all 200 words: slots 0-99 are easy, slots 100-199 are hard
extern word words[200];     // the real list with the words is in data.cpp
extern player players[14];  // the real list with the players is in data.cpp

struct game{
string secretword;
char guesses[6][6];
char colour[6][6];//colour of the letter after an attempted guess, G=green, Y=yellow,"-" = grey, example: colour[1][4]=G ma3nah el guess el tany(guess[1] ya3ny) 7arf rakam 4+1 is green, also colour[ay 7aga][5] is just "\0" 3shan da string bardo fa lazem 7aga tewa2afo
int attempts;
bool hinted[5] = {false};
int hintsUsed; //max = 2
int status;//0=still playing, 1= won, -1=lost, 8ayar law 3aoz
bool hard;//true=hard, false=easy
};

extern int playerCount;  // real value (7) is in data.cpp. how many players are filled in. Add 1 whenever a new player joins.

// ================== FUNCTIONS ==================
// Everyone: add the first line of each of your functions here, ending with ;
// Example: int findOrAddPlayer(string name);

// Task 2 (main.cpp):
int FindOrAddPlayer(player players[], int& count, string name);

// Task 3 (guesses.cpp):
bool ask_difficulty();
string pick_Secret_Word(bool hard);
bool validate_guess(string& guess);
bool isValidWord(string guess);


// Task 4 (hints.cpp):
void generateHint(string guess, string secretword, char hint[6]);

// Task 5 (game.cpp):
void playGame(player players[], int index);
void displayBoard(const game& g);

// Task 6 (ranking.cpp):
int calculateScore(const game& g);
void updatePlayer(player& p, const game& g);
void showRanking(player arr[], int count);

//(player_io.cpp):
void savePlayers(player players[], int count);
void loadPlayers(player players[], int& count);

//(word_io.cpp):
void loadWords(word words[], int size);
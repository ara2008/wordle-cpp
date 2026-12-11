#include <iostream>
#include <string>
using namespace std;
/*struct words{
char easy[100][6] = {
    "ABOUT", "OTHER", "WHICH", "THEIR", "THERE", "FIRST", "WOULD", "THESE", "CLICK", "PRICE",
    "STATE", "EMAIL", "WORLD", "MUSIC", "AFTER", "VIDEO", "WHERE", "BOOKS", "LINKS", "YEARS",
    "ORDER", "ITEMS", "GROUP", "UNDER", "GAMES", "COULD", "GREAT", "HOTEL", "STORE", "TERMS",
    "RIGHT", "LOCAL", "THOSE", "USING", "PHONE", "FORUM", "BASED", "BLACK", "CHECK", "INDEX",
    "BEING", "WOMEN", "TODAY", "SOUTH", "PAGES", "FOUND", "HOUSE", "PHOTO", "POWER", "WHILE",
    "THREE", "TOTAL", "PLACE", "THINK", "NORTH", "POSTS", "MEDIA", "SINCE", "GUIDE", "BOARD",
    "WHITE", "SMALL", "TIMES", "SITES", "LEVEL", "HOURS", "IMAGE", "TITLE", "SHALL", "CLASS",
    "STILL", "MONEY", "EVERY", "VISIT", "TOOLS", "REPLY", "VALUE", "PRESS", "LEARN", "PRINT",
    "STOCK", "POINT", "SALES", "LARGE", "TABLE", "START", "MODEL", "HUMAN", "MOVIE", "MARCH",
    "YAHOO", "GOING", "STUDY", "STAFF", "AGAIN", "APRIL", "NEVER", "USERS", "TOPIC", "BELOW"
};
char hard[100][6] = {
   "CHURL", "TESTY", "LUNAR", "DROLL", "PIOUS", "GUSTY", "GUISE", "RELIC", "AUDIT", "DREGS",
    "TEPID", "LAITY", "SURLY", "FROND", "TITHE", "EXERT", "REGAL", "GAFFE", "SKIMP", "BLURT",
    "KNELL", "ALIAS", "VENAL", "FLUKE", "BLUFF", "HOARY", "LUCRE", "SKULK", "PREEN", "USURY",
    "ODIUM", "GIDDY", "AMBIT", "TEMPO", "AGAPE", "IMPLY", "GABLE", "VAUNT", "TORSO", "BAWDY",
    "DELVE", "ADAGE", "STRUT", "QUAFF", "MELEE", "TOTEM", "ASKEW", "DELTA", "PRIMP", "CASTE",
    "DOWDY", "VIGOR", "SEGUE", "GAUNT", "MUGGY", "WINCE", "LEVEE", "BRAWN", "DECOY", "ANNEX",
    "BRUNT", "QUACK", "SQUAT", "ETHOS", "GAVEL", "SIDLE", "OVOID", "PRATE", "DROSS", "ASHEN",
    "DIRGE", "SEEDY", "SMELT", "FELON", "LIBEL", "VIAND", "PIQUE", "LEERY", "PARRY", "DINGY",
    "ATOLL", "GULLY", "FILCH", "FERAL", "AEGIS", "GUSTO", "PRIVY", "WISPY", "BLARE", "SKIFF",
    "CAULK", "WHORL", "ATONE", "LIVID", "PIETY", "CROON", "CHIDE", "SHEAF", "SLOTH", "KUDOS"
};
};*/

// el ta7t da kont 3amlo, 3ebara 3an struct feeh arrays, ta7t ana 3amel struct wa fel main 3amel array mn el struct, 3aozeen neshof meen afdal 
/*struct players{
int playernumber[14]={1,2,3,4,5,6,7};
char playername[14][50]={"seif ahmed","kirollos sherif","abdelrahman fahmy","abdelrahman ezzat","abdelrahman adel","mazen walid","mohamed tarek"};
int gamesplayed[14]={170,60,70,50,30,20,25};
int gameswon[14]={160,30,1,16,7,14,6};
int gameslost[14]={10,30,69,34,23,6,19};
int totalscore[14]={7200,900,20,480,170,490,120};
int currentstreak[14]={25,2,0,1,0,3,0};
//When you win, you get (7 − attempts used) × 10 points. Winning on the 1st try gives 60, and winning on the 6th try gives 10.
//In Hard mode the points are doubled, 
//so between 20 and 120 for a win.
//A loss gives 0 points,
// and your current streak (how many wins in a row you have right now) goes back to 0.
}; */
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
word words[200] = {
    // ----- EASY -----
    {"ABOUT", false}, {"OTHER", false}, {"WHICH", false}, {"THEIR", false}, {"THERE", false},
    {"FIRST", false}, {"WOULD", false}, {"THESE", false}, {"CLICK", false}, {"PRICE", false},
    {"STATE", false}, {"EMAIL", false}, {"WORLD", false}, {"MUSIC", false}, {"AFTER", false},
    {"VIDEO", false}, {"WHERE", false}, {"BOOKS", false}, {"LINKS", false}, {"YEARS", false},
    {"ORDER", false}, {"ITEMS", false}, {"GROUP", false}, {"UNDER", false}, {"GAMES", false},
    {"COULD", false}, {"GREAT", false}, {"HOTEL", false}, {"STORE", false}, {"TERMS", false},
    {"RIGHT", false}, {"LOCAL", false}, {"THOSE", false}, {"USING", false}, {"PHONE", false},
    {"FORUM", false}, {"BASED", false}, {"BLACK", false}, {"CHECK", false}, {"INDEX", false},
    {"BEING", false}, {"WOMEN", false}, {"TODAY", false}, {"SOUTH", false}, {"PAGES", false},
    {"FOUND", false}, {"HOUSE", false}, {"PHOTO", false}, {"POWER", false}, {"WHILE", false},
    {"THREE", false}, {"TOTAL", false}, {"PLACE", false}, {"THINK", false}, {"NORTH", false},
    {"POSTS", false}, {"MEDIA", false}, {"SINCE", false}, {"GUIDE", false}, {"BOARD", false},
    {"WHITE", false}, {"SMALL", false}, {"TIMES", false}, {"SITES", false}, {"LEVEL", false},
    {"HOURS", false}, {"IMAGE", false}, {"TITLE", false}, {"SHALL", false}, {"CLASS", false},
    {"STILL", false}, {"MONEY", false}, {"EVERY", false}, {"VISIT", false}, {"TOOLS", false},
    {"REPLY", false}, {"VALUE", false}, {"PRESS", false}, {"LEARN", false}, {"PRINT", false},
    {"STOCK", false}, {"POINT", false}, {"SALES", false}, {"LARGE", false}, {"TABLE", false},
    {"START", false}, {"MODEL", false}, {"HUMAN", false}, {"MOVIE", false}, {"MARCH", false},
    {"YAHOO", false}, {"GOING", false}, {"STUDY", false}, {"STAFF", false}, {"AGAIN", false},
    {"APRIL", false}, {"NEVER", false}, {"USERS", false}, {"TOPIC", false}, {"BELOW", false},
    // ----- HARD -----
    {"CHURL", true}, {"TESTY", true}, {"LUNAR", true}, {"DROLL", true}, {"PIOUS", true},
    {"GUSTY", true}, {"GUISE", true}, {"RELIC", true}, {"AUDIT", true}, {"DREGS", true},
    {"TEPID", true}, {"LAITY", true}, {"SURLY", true}, {"FROND", true}, {"TITHE", true},
    {"EXERT", true}, {"REGAL", true}, {"GAFFE", true}, {"SKIMP", true}, {"BLURT", true},
    {"KNELL", true}, {"ALIAS", true}, {"VENAL", true}, {"FLUKE", true}, {"BLUFF", true},
    {"HOARY", true}, {"LUCRE", true}, {"SKULK", true}, {"PREEN", true}, {"USURY", true},
    {"ODIUM", true}, {"GIDDY", true}, {"AMBIT", true}, {"TEMPO", true}, {"AGAPE", true},
    {"IMPLY", true}, {"GABLE", true}, {"VAUNT", true}, {"TORSO", true}, {"BAWDY", true},
    {"DELVE", true}, {"ADAGE", true}, {"STRUT", true}, {"QUAFF", true}, {"MELEE", true},
    {"TOTEM", true}, {"ASKEW", true}, {"DELTA", true}, {"PRIMP", true}, {"CASTE", true},
    {"DOWDY", true}, {"VIGOR", true}, {"SEGUE", true}, {"GAUNT", true}, {"MUGGY", true},
    {"WINCE", true}, {"LEVEE", true}, {"BRAWN", true}, {"DECOY", true}, {"ANNEX", true},
    {"BRUNT", true}, {"QUACK", true}, {"SQUAT", true}, {"ETHOS", true}, {"GAVEL", true},
    {"SIDLE", true}, {"OVOID", true}, {"PRATE", true}, {"DROSS", true}, {"ASHEN", true},
    {"DIRGE", true}, {"SEEDY", true}, {"SMELT", true}, {"FELON", true}, {"LIBEL", true},
    {"VIAND", true}, {"PIQUE", true}, {"LEERY", true}, {"PARRY", true}, {"DINGY", true},
    {"ATOLL", true}, {"GULLY", true}, {"FILCH", true}, {"FERAL", true}, {"AEGIS", true},
    {"GUSTO", true}, {"PRIVY", true}, {"WISPY", true}, {"BLARE", true}, {"SKIFF", true},
    {"CAULK", true}, {"WHORL", true}, {"ATONE", true}, {"LIVID", true}, {"PIETY", true},
    {"CROON", true}, {"CHIDE", true}, {"SHEAF", true}, {"SLOTH", true}, {"KUDOS", true},
};
//true ya3ny hard, false ya3ny easy
player players[14] = {
    {1, "seif ahmed",        170, 160, 10, 7200, 25},
    {2, "kirollos sherif",    60,  30, 30,  900,  2},
    {3, "abdelrahman fahmy",  70,   1, 69,   20,  0},
    {4, "abdelrahman ezzat",  50,  16, 34,  480,  1},
    {5, "abdelrahman adel",   30,   7, 23,  170,  0},
    {6, "mazen walid",        20,  14,  6,  490,  3},
    {7, "mohamed tarek",      25,   6, 19,  120,  0}
    // slots 7-13 stay empty for new players
    // the array goes in this order: player number, name, games played, games won, games lost, total score, current streak
};
struct game{
string secretword;
char guesses[6][6];
char colour[6][6];//colour of the letter after an attempted guess, G=green, Y=yellow,"-" = grey, example: colour[1][4]=G ma3nah el guess el tany(guess[1] ya3ny) 7arf rakam 4+1 is green, also colour[ay 7aga][6] is just "\0" 3shan da string bardo fa lazem 7aga tewa2afo
int attempts;
int status;//0=still playing, 1= won, -1=lost, 8ayar law 3aoz
bool hard;//true=hard, false=easy
};

int playerCount = 7;   // how many players are filled in. Add 1 whenever a new player joins.

int main(){
 
    return 0;
}
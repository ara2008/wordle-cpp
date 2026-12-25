#include <iostream>
#include <cstdlib>
#include <string>
#include <limits>
#include "list.h"
#include <cctype>
#include <fstream>

using namespace std;

// IMPORTANT: call srand(time(0)); ONCE at the start of main(), not here.

// Asks the player for the difficulty until they type 1 or 2.
// Returns true for hard, false for easy -> store it in the game's "hard" box.
bool ask_difficulty()
{
	int difficulty;
	while (true)
	{
		cout << "for easy enter 1 , for hard enter 2 \n";
		if (!(cin >> difficulty))   // the player typed letters instead of a number
		{
			cout << "invalid difficulty level \n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');   // clear the Enter key for the next input
		if (difficulty == 1)
		{
			return false;
		}
		if (difficulty == 2)
		{
			return true;
		}
		cout << "invalid difficulty level \n";
	}
}

// Returns a random word of the chosen difficulty -> store it in the game's "secretword" box.
// slots 0-99 are easy, slots 100-199 are hard
string pick_Secret_Word(bool hard)
{
	if (hard)
	{
		return words[rand() % 100 + 100].text;
	}
	return words[rand() % 100].text;
}


bool isValidWord(string guess) {
    ifstream file("valid_words.txt");

    if (!file.is_open()) {
        cout << "Error opening dictionary!\n";
        return false;
    }

    string word;

    while (file >> word) {
        if (word == guess) {
            return true;
        }
    }

    return false;
}


// Checks the player's guess. If it is valid, it is turned into UPPERCASE
// (the & means the real guess changes, not a copy) and true is returned.
// If it is invalid, a message is shown and false is returned (no attempt should be used).

bool validate_guess(string& guess)
{
	if (guess.length() != 5)
	{
		cout << "Your guess must be exactly 5 letters.\n";
		return false;
	}

	for (int i = 0; i < 5; i++)
	{
		if (!isalpha(static_cast<unsigned char>(guess[i])))
		{
			cout << "Your guess must contain letters only.\n";
			return false;
		}
	}

	for (int i = 0; i < 5; i++)
	{
		guess[i] = toupper(static_cast<unsigned char>(guess[i]));
	}

	if (!isValidWord(guess))  
	{
		cout << "That word is not in the word list.\n";
		return false;
	}

	return true;
}
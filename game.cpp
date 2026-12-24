#include "list.h"

// Task 5 (game.cpp): the game loop and the board

// prints all the guesses so far with the colours under them
void displayBoard(const game& g)
{
    cout << "\n";

    for (int i = 0; i < g.attempts; i++)   // i = which guess (row)
    {
        cout << "   ";

        for (int j = 0; j < 5; j++)        // j = which letter
        {
            cout << g.guesses[i][j] << ' ';
        }

        cout << "\n   ";

        for (int j = 0; j < 5; j++)        // G, Y or - under each letter
        {
            cout << g.colour[i][j] << ' ';
        }

        cout << "\n\n";
    }

    cout << "Attempts left: " << 6 - g.attempts << "\n";
}

// plays one full game
void playGame(player players[], int index)   // index = which player is playing
{
    game g;                                   // holds everything about this game
    g.hard = ask_difficulty();                // false = easy, true = hard
    g.secretword = pick_Secret_Word(g.hard);  // random word
    g.attempts = 0;                           // no guesses yet
    g.status = 0;                             // 0 = still playing, 1 = won, -1 = lost

    cout << "G = right spot, Y = wrong spot, - = not in word\n";

    while (g.status == 0)                     // keep going until win or lose
    {
        string guess;
        cout << "Enter your guess: ";

        if (!getline(cin, guess))             // stop if nothing can be read
        {
            return;
        }

        if (!validate_guess(guess))           // bad guess, ask again (no attempt used)
        {
            continue;
        }

        for (int i = 0; i <= 5; i++)          // save the guess (the 6th spot is the '\0' at the end)
        {
            g.guesses[g.attempts][i] = guess[i];
        }

        generateHint(guess, g.secretword, g.colour[g.attempts]);  // fills G Y -
        g.attempts++;                         // one attempt used
        displayBoard(g);

        if (guess == g.secretword)            // guessed it
        {
            g.status = 1;
        }
        else if (g.attempts == 6)             // no tries left
        {
            g.status = -1;
        }
    }

    if (g.status == 1)
    {
        int score = (7 - g.attempts) * 10;    // less tries = more points

        if (g.hard)
        {
            score = score * 2;                // hard mode is double
        }

        cout << "You won! Score: " << score << "\n\n";
    }
    else
    {
        cout << "You lost. The word was " << g.secretword << "\n\n";
    }

    updatePlayer(players[index], g);          // save the stats
}

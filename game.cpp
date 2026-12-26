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
    game g{};                                   // holds everything about this game
    g.hard = ask_difficulty();                // false = easy, true = hard
    g.secretword = pick_Secret_Word(g.hard);  // random word
    g.attempts = 0;                           // no guesses yet
    g.status = 0;                             // 0 = still playing, 1 = won, -1 = lost

    cout << "G = right spot, Y = wrong spot, - = not in word\n";
    cout << "Enter ? at any time to request a hint (maximum 2 hints, 5 points each).\n";

    while (g.status == 0)                     // keep going until win or lose
    {
        string guess;
        cout << "Enter your guess: ";

        if (!getline(cin, guess))             // stop if nothing can be read
        {
            return;
        }

        if (guess == "?")
        {
            if (g.hintsUsed >= 2)
            {
                cout << "No hints left!\n";
                continue;
            }            
            bool revealed[5] = {false};
            for (int j = 0; j < 5; j++){
                revealed[j] = g.hinted[j];
            }
            for (int i = 0; i < g.attempts; i++){
                for (int j = 0; j < 5; j++)
                {
                    if (g.colour[i][j] == 'G')
                    {

                        revealed[j] = true;
                    }

                }
            }
            if (!revealed[0] || !revealed[1] || !revealed[2] || !revealed[3] || !revealed[4])
            {
                while (true){
                    int r = rand() % 5;
                    if (!revealed[r]){
                        cout << "Hint: letter " << r+1 << " is " << g.secretword[r] << "\n";
                        g.hinted[r] = true;
                        revealed[r] = true;
                        g.hintsUsed++;
                        break;
                    }
                }

                
            }
            else{
                cout << "All letters already revealed!\n";
            }

            continue;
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
        cout << "You won! Score: " << calculateScore(g) << "\n\n";
    }
    else
    {
        cout << "You lost. The word was " << g.secretword << "\n\n";
    }

    updatePlayer(players[index], g);          // save the stats
}

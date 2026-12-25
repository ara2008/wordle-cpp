#include <iostream>
#include <string>
#include <limits>
#include "list.h"
#include <cstdlib>
#include <ctime>
using namespace std;
int FindOrAddPlayer(player players[], int& count, string name)
{
	for (int i = 0;i < count;i++)
	{
		if (players[i].playername == name)
		{
			cout << "welcome back, " << name << "!\n";
			return i;
		}
	}
	if (count >= 14)
	{
		cout << "Sorry the player list is full!\n";
		return -1;
	}
	players[count].playernumber = count+1;
	players[count].playername = name;
	players[count].gamesplayed = 0;
	players[count].gameswon = 0;
	players[count].totalscore = 0;
	players[count].currentstreak = 0;
	players[count].gameslost = 0;
	cout << "New player added successfully!\n";
	count++;
	return count - 1;
}
int main()
{
	srand(time(0)); // so the word is different every run
	loadPlayers(players, playerCount); 
	loadWords(words, 200);
	int choice;
	cout
		<< "                                                      ================\n"
		<< "                                                          -Wordle- \n"
		<< "                                                      ================\n";
	while (true)
	{
		cout << "1.Start game \n";
		cout << "2.Show rankings \n";
		cout << "3.Exit\n";
		cout << "Enter your choice: ";

			if (!(cin >> choice))
			{
				cout << "Invalid choice! Please choose 1 , 2 or 3.\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				continue;
			}
			if (choice > 3 || choice < 1)
			{
				cout << "Invalid choice! Please choose 1 , 2 or 3.\n";
				    cin.ignore(numeric_limits<streamsize>::max(), '\n');
				continue;
			}
		
		
		switch (choice)
		{
		case 1:
		{
			string name;
			cout << "Enter your name: ";
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			getline(cin,name);
			int playerindex = FindOrAddPlayer(players, playerCount, name);
			if (playerindex != -1)
			{
				playGame(players, playerindex);
				savePlayers(players, playerCount); 
			}
			break;
		}
		case 2:
		{
			showRanking(players, playerCount);
			break;
		}
		case 3:
		{
			savePlayers(players, playerCount); 
			cout << "Thanks for playing!\n";
			return 0;
		}

		}
	}
}


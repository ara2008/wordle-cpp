#include <iostream>
#include <string>
#include <limits>
using namespace std;
struct player
{
	string name;
	int gamesplayed;
	int gameswon;
	int totalscore;
	int currentstreak;

};
int FindOrAddPlayer(player players[], int& count, string name)
{
	for (int i = 0;i < count;i++)
	{
		if (players[i].name == name)
		{
			cout << "welcome back, " << name << "!\n";
			return i;
		}
	}
	if (count >= 20)
	{
		cout << "Sorry the player list is full!\n";
		return -1;
	}
	players[count].name = name;
	players[count].gamesplayed = 0;
	players[count].gameswon = 0;
	players[count].totalscore = 0;
	players[count].currentstreak = 0;
	cout << "New player added successfully!\n";
	count++;
	return count - 1;
}
int main()
{
	player players[20];
	int count = 0;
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
				continue;
			}
		
		/*cin >> choice;*/
		switch (choice)
		{
		case 1:
		{
			string name;
			cout << "Enter your name: ";
			cin >> name;
			int playerindex = FindOrAddPlayer(players, count, name);
			if (playerindex != -1)
			{
				cout << "Player index:" << playerindex << endl;
				cout << "Game would start here!\n";
			}
			break;
		}
		case 2:
		{
			cout << "Ranking list would appear here.\n";
			break;
		}
		case 3:
		{
			cout << "Thanks for playing!\n";
			return 0;
		}
		/*default:
		{
			cout << "Invalid choice! Please choose 1 , 2 or 3.\n";
		}*/

		}
	}
}



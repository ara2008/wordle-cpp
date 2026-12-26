#include "list.h"
#include <fstream>
#include <limits>

void loadPlayers(player players[], int& count){
    ifstream file("players.txt");
    if (!file.is_open()) {
        return;
    }
    count=0;
    while (count < 14 &&file >> players[count].playernumber) {
        file.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(file, players[count].playername);
        file >> players[count].gamesplayed;
        file >> players[count].gameswon;
        file >> players[count].gameslost;
        file >> players[count].totalscore;
        file >> players[count].currentstreak;
        count++;
    }
}


void savePlayers(player players[], int count){
    ofstream file("players.txt");
    if (!file.is_open()) {
        return;
    }
    for (int i = 0; i < count; i++) {
        file<<players[i].playernumber;
        file<<'\n';
        file << players[i].playername;
        file<<'\n';
        file << players[i].gamesplayed;
        file<<' ';
        file << players[i].gameswon;
        file<<' ';
        file << players[i].gameslost;
        file<<' ';
        file << players[i].totalscore;
        file<<' ';
        file << players[i].currentstreak;
        file<<'\n';
    }
}
#include "list.h"
#include <iomanip>
#include <sstream>

// Task 6: scoring, updating a player, and the ranking table

// Points earned for one finished game (0 if the game was lost)
int calculateScore(const game& g) {
    if (g.status != 1)
        return 0;
    int score = (7 - g.attempts) * 10;
    if (g.hard)
        score *= 2;
    return (score-g.hintsUsed * 5);  // subtract 5 points for each hint used
}

// Called by Task 5 when a game ends. p is passed by reference so the real player changes.
void updatePlayer(player& p, const game& g) {
    p.gamesplayed++;

    if (g.status == 1) {            // won
        p.gameswon++;
        p.currentstreak++;
        p.totalscore += calculateScore(g);
    }
    else if (g.status == -1) {      // lost
        p.gameslost++;
        p.currentstreak = 0;
    }
}

// Called by Task 2 from the main menu. Sorts a COPY so the real array keeps its order.
void showRanking(player arr[], int count) {
    if (count == 0) {
        cout << "No players yet.\n";
        return;
    }

    // 1) copy the used part of the array
    player sorted[14];
    for (int i = 0; i < count; i++)
        sorted[i] = arr[i];

    // 2) bubble sort, highest totalscore first (swap whole players)
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (sorted[j].totalscore < sorted[j + 1].totalscore) {
                player temp = sorted[j];
                sorted[j] = sorted[j + 1];
                sorted[j + 1] = temp;
            }
        }
    }

    // 3) header
    cout << "\n===== Ranking List =====\n";
    cout << left << setw(22) << "Name"
         << setw(8)  << "Played"
         << setw(6)  << "Won"
         << setw(9)  << "Win %"
         << setw(7)  << "Score" << "\n";
    cout << string(52, '-') << "\n";

    // 4) one row per player
    for (int i = 0; i < count; i++) {
        double winPercent = 0.0;
        if (sorted[i].gamesplayed > 0)
            winPercent = static_cast<double>(sorted[i].gameswon) / sorted[i].gamesplayed * 100;

        // build "93.6%" as one string so the column width includes the % sign
        ostringstream pct;
        pct << fixed << setprecision(1) << winPercent << "%";

        cout << left << setw(22) << sorted[i].playername
             << setw(8) << sorted[i].gamesplayed
             << setw(6) << sorted[i].gameswon
             << setw(9) << pct.str()
             << setw(7) << sorted[i].totalscore << "\n";
    }
    cout << "\n";
}

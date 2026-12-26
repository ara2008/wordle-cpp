#include "list.h"

word words[200];
// all 200 words: slots 0-99 are easy, slots 100-199 are hard
// word words[200] = {
//     // ----- EASY -----
//     {"ABOUT", false}, {"OTHER", false}, {"WHICH", false}, {"THEIR", false}, {"THERE", false},
//     {"FIRST", false}, {"WOULD", false}, {"THESE", false}, {"CLICK", false}, {"PRICE", false},
//     {"STATE", false}, {"EMAIL", false}, {"WORLD", false}, {"MUSIC", false}, {"AFTER", false},
//     {"VIDEO", false}, {"WHERE", false}, {"BOOKS", false}, {"LINKS", false}, {"YEARS", false},
//     {"ORDER", false}, {"ITEMS", false}, {"GROUP", false}, {"UNDER", false}, {"GAMES", false},
//     {"COULD", false}, {"GREAT", false}, {"HOTEL", false}, {"STORE", false}, {"TERMS", false},
//     {"RIGHT", false}, {"LOCAL", false}, {"THOSE", false}, {"USING", false}, {"PHONE", false},
//     {"FORUM", false}, {"BASED", false}, {"BLACK", false}, {"CHECK", false}, {"INDEX", false},
//     {"BEING", false}, {"WOMEN", false}, {"TODAY", false}, {"SOUTH", false}, {"PAGES", false},
//     {"FOUND", false}, {"HOUSE", false}, {"PHOTO", false}, {"POWER", false}, {"WHILE", false},
//     {"THREE", false}, {"TOTAL", false}, {"PLACE", false}, {"THINK", false}, {"NORTH", false},
//     {"POSTS", false}, {"MEDIA", false}, {"SINCE", false}, {"GUIDE", false}, {"BOARD", false},
//     {"WHITE", false}, {"SMALL", false}, {"TIMES", false}, {"SITES", false}, {"LEVEL", false},
//     {"HOURS", false}, {"IMAGE", false}, {"TITLE", false}, {"SHALL", false}, {"CLASS", false},
//     {"STILL", false}, {"MONEY", false}, {"EVERY", false}, {"VISIT", false}, {"TOOLS", false},
//     {"REPLY", false}, {"VALUE", false}, {"PRESS", false}, {"LEARN", false}, {"PRINT", false},
//     {"STOCK", false}, {"POINT", false}, {"SALES", false}, {"LARGE", false}, {"TABLE", false},
//     {"START", false}, {"MODEL", false}, {"HUMAN", false}, {"MOVIE", false}, {"MARCH", false},
//     {"YAHOO", false}, {"GOING", false}, {"STUDY", false}, {"STAFF", false}, {"AGAIN", false},
//     {"APRIL", false}, {"NEVER", false}, {"USERS", false}, {"TOPIC", false}, {"BELOW", false},
//     // ----- HARD -----
//     {"CHURL", true}, {"TESTY", true}, {"LUNAR", true}, {"DROLL", true}, {"PIOUS", true},
//     {"GUSTY", true}, {"GUISE", true}, {"RELIC", true}, {"AUDIT", true}, {"DREGS", true},
//     {"TEPID", true}, {"LAITY", true}, {"SURLY", true}, {"FROND", true}, {"TITHE", true},
//     {"EXERT", true}, {"REGAL", true}, {"GAFFE", true}, {"SKIMP", true}, {"BLURT", true},
//     {"KNELL", true}, {"ALIAS", true}, {"VENAL", true}, {"FLUKE", true}, {"BLUFF", true},
//     {"HOARY", true}, {"LUCRE", true}, {"SKULK", true}, {"PREEN", true}, {"USURY", true},
//     {"ODIUM", true}, {"GIDDY", true}, {"AMBIT", true}, {"TEMPO", true}, {"AGAPE", true},
//     {"IMPLY", true}, {"GABLE", true}, {"VAUNT", true}, {"TORSO", true}, {"BAWDY", true},
//     {"DELVE", true}, {"ADAGE", true}, {"STRUT", true}, {"QUAFF", true}, {"MELEE", true},
//     {"TOTEM", true}, {"ASKEW", true}, {"DELTA", true}, {"PRIMP", true}, {"CASTE", true},
//     {"DOWDY", true}, {"VIGOR", true}, {"SEGUE", true}, {"GAUNT", true}, {"MUGGY", true},
//     {"WINCE", true}, {"LEVEE", true}, {"BRAWN", true}, {"DECOY", true}, {"ANNEX", true},
//     {"BRUNT", true}, {"QUACK", true}, {"SQUAT", true}, {"ETHOS", true}, {"GAVEL", true},
//     {"SIDLE", true}, {"OVOID", true}, {"PRATE", true}, {"DROSS", true}, {"ASHEN", true},
//     {"DIRGE", true}, {"SEEDY", true}, {"SMELT", true}, {"FELON", true}, {"LIBEL", true},
//     {"VIAND", true}, {"PIQUE", true}, {"LEERY", true}, {"PARRY", true}, {"DINGY", true},
//     {"ATOLL", true}, {"GULLY", true}, {"FILCH", true}, {"FERAL", true}, {"AEGIS", true},
//     {"GUSTO", true}, {"PRIVY", true}, {"WISPY", true}, {"BLARE", true}, {"SKIFF", true},
//     {"CAULK", true}, {"WHORL", true}, {"ATONE", true}, {"LIVID", true}, {"PIETY", true},
//     {"CROON", true}, {"CHIDE", true}, {"SHEAF", true}, {"SLOTH", true}, {"KUDOS", true},
// };
//true ya3ny hard, false ya3ny easy
player players[14] = {
    {1, "Seif Ahmed",        170, 160, 10, 7200, 25},
    {2, "Kirollos Ashraf",    60,  30, 30,  900,  2},
    {3, "Abdel Rahman Fahmy",  70,   1, 69,   20,  0},
    {4, "Abdelrahman Ezzat",  50,  16, 34,  480,  1},
    {5, "Abdelrahman Adel",   30,   7, 23,  170,  0},
    {6, "Mazen Waleed",        67,  67,  0,  670,  0},
    {7, "Mohamed Tarek",      25,   6, 19,  120,  0}
    // slots 7-13 stay empty for new players
    // the array goes in this order: player number, name, games played, games won, games lost, total score, current streak
};

int playerCount = 7;   // how many players are filled in. Add 1 whenever a new player joins.
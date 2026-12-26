#include "list.h"
#include <fstream>

void loadWords(word words[], int size){
    ifstream file("words.txt");
        if (!file.is_open()) {
            return;
        }
        string temp;
        for (int i = 0; i < size; i++){
            file>>temp;
            for(int j=0;j<5;j++){
                words[i].text[j]=temp[j];
            }
            words[i].text[5]='\0';
            file>>words[i].hard;

        }
}
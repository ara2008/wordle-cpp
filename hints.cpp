#include "list.h"



void generateHint(string guess, string secretword, char hint[6]) {
    hint[5] = '\0'; // Null-terminate the hint string
    for (int i = 0; i < 5; i++){
        hint[i] = '-';    
        }
    int freq[26]={0};
    

    for (int i=0;i<5;i++){
        freq[secretword[i]-'A']+=1;
        if (secretword[i]==guess[i]){
            hint[i]='G';
            guess[i]=' ';
            freq[secretword[i]-'A']-=1;
        }
    }
    for (int j = 0; j < 5; j++) {
        if (guess[j] != ' ' && freq[guess[j] - 'A'] > 0) {
            hint[j] = 'Y';
            freq[guess[j] - 'A']--;
        }
    }

    }

    
    

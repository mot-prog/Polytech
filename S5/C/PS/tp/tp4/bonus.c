#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool in_file(char string[], int size){
    char c;
    int i=0;
    int indice = 0;
    char file[10000]={0};
    c = getchar();
    while (c != EOF ){
      file[i] = c;
      i++;
      c = getchar();
    }
    file[i] = '\0';
    while(file[indice] != '\0'){
        for(int i=0; i<size; i++){
            if(string[i]!=file[indice+i]){
                break;
            }
            if(i == size-1){
                return true;
            }
        }
        indice++;
    }
    return false;
}

int split_at(char text[], char delim, char words[][100], int max_words){
    int i=0;
    int indice = 0;
    while(text[indice] != '\0'){
        if(text[indice] == delim){
            words[i][strlen(words[i])] = '\0';
            i++;
            if(i >= max_words) return i;
        } else {
            words[i][strlen(words[i])] = text[indice];
        }
        indice++;
    }// i corresponds to the last word index
    for(int j=0; j<=i; j++){
        printf("word %d : %s\n", j, words[j]);
    }
    return i+1;
}


int main(void){
    char c[] = "radar massacre rotor level deed noon civic kayak refer stats";
    char words[10][100] = {{0}};
    printf("%d\n",in_file(c, (int)strlen(c)));
    printf("%d\n", split_at(c, ' ', words, 10));
    return 0;
}

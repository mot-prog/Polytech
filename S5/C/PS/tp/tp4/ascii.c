#include<stdio.h>
#include<stdbool.h>
#include"alea.h"

void random_fill_sting(char t[], int size){
    for(int i=0; i<size; i++){
        t[i] = hasard(97,122);
    }
}

void print_array_char(char t[], int size){
    for(int i = 0; i<size; i++){
        printf("%c ", t[i]);
    }
    printf("\n");
}

void print_array_multiple(char t[], int size){
    for(int i = 0; i<size; i++){
        printf("%c = %d and %d = %c", t[i], t[i], t[i]-32, t[i]-32);
        printf("\n");
    }
    printf("\n");
}

void greatest_letter(char t[], int size){
    int max = t[0];
    for(int i = 0; i<size; i++){
        if(t[i]>max) max = t[i];
    }
    printf("the greatest number of t is %c\n", max);
}

void q4(char t[], int size){
    char c;
    do{
        int indices[size];
        int compteur = 0;
        printf("Enter a character (write 0 to stop) : ");
        c = getchar();
        getchar();
        for(int i = 0; i<size; i++){
            if(c == t[i]){ 
                indices[compteur] = i;
                compteur++;
            }
        }
        if(compteur != 0){
            printf("%c appears at the indice(s): ", c);
            for(int i=0; i<compteur; i++){
                printf("%d ", indices[i]);
            }
        }
        else printf("%c doesn't appears in t", c);
        printf("\n");
    }while(c != '0');
}
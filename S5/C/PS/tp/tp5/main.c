#include<stdio.h>
#include"alea.h"

#define L 4
#define C 6

//1.
void random(int m[L][C]){
    for(int i=0; i<L; i++){
        for(int j=0; j<C; j++){
            m[i][j] = hasard(0,1000);
        }
    }
}

void printm(int m[L][C]){
    for(int i=0; i<L; i++){
        for(int j=0; j<C; j++){
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

//2.

int main(){
    initialise_rand();
    int m[L][C];
    //1.
    printf("1.1\n");
    random(m);
    printm(m);

    printf("2.\n");

    return 0;
}
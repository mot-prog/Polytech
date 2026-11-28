#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include"alea.h"
#include"ascii.h"
#include <unistd.h>//clock
//3)
void print_array(int t[], int size){
    for(int i = 0; i<size; i++){
        printf("%d ", t[i]);
    }
    printf("\n");
}

//4)
void fill_array(int t[], int size, int number){
    for(int i = 0; i<size; i++){
        t[i] = number;
    }
}
//5) 
void random_fill(int t[], int size){
    for(int i=0; i<size; i++){
        t[i] = hasard(0,400);
    }
}

//6
int avg(int t[], int size){
    int sum = 0;
    for(int i=0; i<size; i++){
        sum += t[i];
    }
    return sum/size;
}

//7
int first_odd(int t[], int size){
    for(int i=0; i<size; i++){
        if(t[i]%2 == 1) return t[i];
    }
    return 0;
}

int main(){
    initialise_rand();//initialise le compteur aleatoire.
    int t[10]= {1,4,120,7,-1,-1515,2012,190,200};

    printf("4)\n");
    fill_array(t, 10, 5);
    print_array(t, 10);

    printf("5)\n");
    random_fill(t,10);
    print_array(t,10);

    printf("6)\n");
    avg(t, 10);
    printf("avgT = %d\n", avg(t, 10));

    printf("7)\n");
    printf("the first odd of t is %d\n", first_odd(t,10));
    //ASCII
    char chart[10];
    printf("\n ASCII\n 1)\n");
    random_fill_sting(chart,10);
    print_array_char(chart,10);

    printf("2)\n");
    print_array_multiple(chart,10);

    printf("3)\n");
    greatest_letter(chart,10);

    printf("4)\n");
    q4(chart,10);

    //BONUS
    printf("\nBONUS\n 1) \n");
    int rand = hasard(0,100);
    printf("rand = %d\n", rand);
    for(int j=0; j<rand; j++){
        random_fill(t,10);
        print_array(t, 10);
        usleep(100000);//sleep n'axcepte que des valeurs entière = 0.1s
    }
    return EXIT_SUCCESS;
}
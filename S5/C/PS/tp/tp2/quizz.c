#include<stdio.h>
#include<stdbool.h>
#include "tp2.h"//obliger d'enlever le main de tp2.c, on verra plus tard comment créer plusieurs .c avec un main.c
// compiler : gcc tp2.c quizz.c -o quizz

bool correct_answer(int question, int x, int y, int z){
    if (question == 1) {
        if(areEqual(x, y, z)) return true;
    }
    if (question == 2) {
        if(areDifferent(x, y, z)) return true;
    }
    if (question == 3) {
        if(areGreaterSum(x, y, z)) return true;
    }
    return false;
}


int main(){
    int a,b,c,reponse, question, correct, nb_question;
    question = 1;
    correct = 0; nb_question = 0;
    bool Continue = true;
    printf("selectionez a b c : "); scanf("%d %d %d", &a, &b, &c);
    printf("Answer the following questions (1 for yes, 0 for no) :\n");
    while(Continue){
        if (question == 1){
        printf("Are the integers all equal?\n");
        scanf("%d", &reponse);
        }
        if (question == 2){
            printf("Are the integers all different?\n");
            scanf("%d", &reponse);
        }  
        if (question == 3){
            printf("Is one argument greater than the sum of the others?\n");
            scanf("%d", &reponse);
        }          
        if (reponse == correct_answer(question,a,b,c)) {
            printf("Correct!\n");
            correct ++;
        }
        else {
            printf("Incorrect!\n");
        }
        printf("Continue (1 for yes, 0 for no) ? : "); 
        scanf("%d", &reponse); Continue = reponse;
        nb_question ++;
        question++;
        if (question == 4) question = 1;
    }
    printf("%d correct answers for %d questions.\n", correct, nb_question);
}

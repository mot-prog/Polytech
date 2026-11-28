#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

void print_array(int size, int array[]){
    for(int i =0; i<size; i++)
        printf("%d ", array[i]);
}
//EX1 
//if we put incr(&x,&x) we get 2 incrementation for x.
void incr(int* x, int* y){
    (*x)++; (*y)++;
}
//EX2
void incr_array(int size, int array[]){
    for(int i = 0; i<size; i++)
        array[i]++;
}
//EX3
void hours_to_s(int* hours){
    (*hours) *= 3600;
}
//EX4
void h_mn_s(int hours, int*mn, int*s){
    (*mn) = hours*60;
    hours_to_s(s);
}

//EX6
void shift_left(int* a, int* b, int* c){
    int tmp;
    tmp = *a; *a = *b; *b = *c; *c = tmp;
}

//EX7
// il y a plus opti avec récusion en regardant la fin du tableau.
int* ex7(int array[], int size, int number){
    int* pmax = NULL;
    for(int i = 0; i<size; i++){
        if(array[size-i-1]>number){
            pmax = &array[size-i-1];
            return pmax;
        }
    }
    printf("\nil n'y a pas de nombre dans le tableau qui est plus grand que %d, la valeur retournée est donc fausse\n", number) ;
    return pmax;
}

//BONUS1
//L'adresse est locale à la fonction => même principe que les entiers définies localement.
//ON veut modifier une adresse pour cela on utilise un pointeur qui poinjte sur cette adresse.
void Adresse_max(int* a, int* b, int** max){
    if(*a>*b) *max = a;
    else *max = b;
} 

//BONUS2
void printc(char c[]){
    char* p = c;
    while(*p != '\0'){
        printf("%c",*p);
        p++;
    }
    printf("\n");
}

int main(){
    int x, y, hours, mn, seconds;
    int array[5] = {1,2,3,4,5};
    x = 1; y = 10; hours = 3; seconds = hours;
    //EX1
    incr(&x, &y);
    printf("\nEX1\n x = %d, y = %d \n", x, y);
    //EX2
    printf("\nEX2\n");
    print_array(5, array);
    printf("\n");
    incr_array(5, array);
    print_array(5, array);
    //EX3
    //hours_to_s(&seconds);
    //EX4
    h_mn_s(hours, &mn, &seconds);
    printf("\n\nEX4\n%d hours = %dmn and also %ds\n", hours, mn, seconds );
    //EX5
    int *p1, *p2, *p3, n, m, k;
    n = 21; m = 12; 
    p1 = &m; p2 = &n;
    printf("\nEX5\n%d_%d_%d_%d\n", *p1, *p2, m, n);
    p3 = p1; p1 = p2; p2 = p3;
    printf("%d_%d_%d_%d\n", *p1, *p2, m, n);
    k = *p1; *p1 = *p2; *p2 = k;
    printf("%d_%d_%d_%d\n", *p1, *p2, m, n);
    //EX6
    int a = 1, b = 2, c = 3;
    printf("\nEX6\na = %d, b = %d, c = %d\n",a,b,c);
    shift_left(&a,&b,&c);
    printf("a = %d, b = %d, c = %d\n",a,b,c);
    //EX7
    int array2[5] = {1,2,3,4,5};
    printf("\nEX7\n");
    printf("The greater than %d in 'array' is %d and his adress is %p\n", 4, *ex7(array2, 5, 4), ex7(array2, 5, 4));
    //BONUS1
    int* max;
    Adresse_max(&a,&b,&max);
    printf("\nBONUS1\nLe plus grand entre %d et %d est %d\n",a,b,*max);
    //BONUS2
    printf("\nBONUS2\n");
    char chaine[] = "Hello var";
    printc(chaine);
    printc("Hello lit\n");
    return EXIT_SUCCESS;
}
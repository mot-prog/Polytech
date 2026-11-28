#include<stdio.h>
#include<string.h>

//EX4
void rotate(int*a, int*b, int*c){
    int p = *a;
    *a = *b;
    *b = *c;
    *c = p;
}

//EX5
char* longest(char* c1, char* c2){
    if(strlen(c1)>strlen(c2)) return c1;
    return c2;
}

void store_longest(char*a1,char*a2,char**a3){
    *a3= longest(a1,a2);
}

int main (int argc, char* argv[])
{
    int a = 10;
    int b = 50;
    int* p;
    printf("EX1\n");
    p=&a;
    printf("a=%d, b=%d, *p=%d\n", a,b,*p);
    b=*p;
    printf("a=%d, b=%d, *p=%d\n", a,b,*p);
    *p=42;
    printf("a=%d, b=%d, *p=%d\n", a,b,*p);
    a=2;
    printf("a=%d, b=%d, *p=%d\n", a,b,*p);
    //p et a sont liés, si on change p ça change et vis versa.
    printf("\nEX2\n");
    int array[2] ={0};
    printf("array[2] = %d\n", array[2]);//ça prend la valeur en mémoire du stack après le tableau.
    //printf("array[9999] = %d\n", array[9999]);//segmentation error. La case mémoir n'est même pas initialisée.
    
    printf("\nEX3\n");
    int v = 5;
    int* pv = &v;
    int** ppv = &pv;
    **ppv = 1;
    printf("v = %d\n", v);

    printf("\nEX4\n");
    int a1,a2,a3;
    a1 = 1; a2 = 2; a3 = 3;
    printf("a1 = %d, a2 = %d, a3 = %d\n", a1,a2,a3);
    rotate(&a1,&a2,&a3);
    printf("a1 = %d, a2 = %d, a3 = %d\n", a1,a2,a3);

    printf("\nEX5\n");
    char* c1 = "hello"; char* c2 = "bonjour";//strlen prend en parametre des char* (man strlen)
    printf("'%s' is the longest word between '%s' and '%s'\n", longest(c1,c2), c1, c2);
    char *n1,*n2,*n3;
    n1 = "clavier"; n2 = "mince";
    store_longest(n1,n2,&n3);
    printf("n3 = %s\n", n3); 
    
    printf("\nEX6\n");
    for(int i=0; i<argc; i++) printf("%s\n", argv[i]);

    char** copy_argv;
    copy_argv=argv;
    printf("\n");
    for(int i=0; i<argc; i++) printf("%s\n", copy_argv[i]);
    
    return 0;
}
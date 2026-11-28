#include <stdio.h>
#include <stdbool.h>

int f(int x) {
    int y=x+2,z=5;
    return z;
}

int nbr_chiffres(int n){
    int somme=1;
    while(n>9)
    {
        n/=10;
        somme++;
    }
    return somme;
}

void print_t(int t[], int size){
    for(int i=0; i<size; i++){
        if(t[i]=='\0') break;
        printf("%d ", t[i]);
    }
}
void inverse(int t1[],int t2[], int size){
    for(int i=0; i<size;i++){
        t2[i]=t1[size-i-1];
    }
    for(int i=0; i<size;i++){
        t1[i]=t2[i];
    }
}

void cons_voy(char* chaine, int size){
    char voyelles[12]={'A','E','I','O','U','Y','a','e','i','o','u','y'};
    int nconsonnes=0;
    int nvoyelles=0;
    for(int i=0; i<size;i++){
        for(int j=0; j<12;j++){
            if(chaine[i]==voyelles[j]){
                nvoyelles++;
                break;
            }
            if(j==11) nconsonnes++;
        }

    }
    printf("nconsonnes = %d \nnvoyelles = %d\n", nconsonnes, nvoyelles);
}

void inter(int t1[],int t2[],int t3[],int size1, int size2){
    int compteur=0;
    for(int i=0; i<size1;i++){
        for(int j=0; j<size2;j++){
            if(t1[i]==t2[j]){
                t3[compteur]=t1[i];
                compteur++;
                break;
            }
        }
    }
    if((long unsigned)compteur<sizeof(t3)/4) t3[compteur]='\0';
}

bool carre_mag(int size, int mat[size][size]){
    int diag1=0,diag2=0,l1=0,l2=0,c1=0,c2=0,somme=0;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size; j++){
            l1+=mat[i][j];
            l2+=mat[i+1][j];
            c1+=mat[j][i];
            c2+=mat[j][i+1];
        }
        if(l1!=l2 || c1!=c2 || l2 != c2) return false;
        somme=c2;
        l1=0;l2=0;c1=0;c2=0;
        diag1+=mat[i][i];
        diag2+=mat[i][size-i-1];
    }
    diag1+=mat[size-1][size-1];
    diag2+=mat[size-1][0];
    if(diag1!=somme || diag2!=somme) return false;
    return true;
} 

void split(int size, int t[], int n, int* inf, int* sup){
    *inf=0; *sup=0;
    for(int i=0; i<size; i++){
        if(t[i]<n) (*inf)++;
        if(t[i]>n) (*sup)++;
    }
}
int main() {
    int x=5, y=15, z=411;
    int t1[4]={4,6,8,1};
    int size = 4;
    int t2[4]={0};
    int t3[5]={3,8,6,0,1};
    int intersection[5];
    char* chaine = "test";
    printf("%d %d %d\n",nbr_chiffres(x),nbr_chiffres(y), nbr_chiffres(z));
    print_t(t1, size);
    inverse(t1,t2,size);
    printf("\n");
    print_t(t1, size);
    printf("\n");
    cons_voy(chaine, 4);
    printf("\n");
    inter(t3,t1,intersection,5,4);
    print_t(intersection, 4);
    printf("\n");
    int mat1[4][4]={{1,4,1,2},
                    {1,2,3,4},
                    {2,1,4,3},
                    {4,3,2,1}};

    int mat2[3][3]={{8, 1, 6},
                    {3, 5, 7},
                    {4, 9, 2}};
    int mat3[4][4] = {
    {16, 3,  2, 13},
    {5,  10, 11, 8},
    {9,  6,  7,  12},
    {4,  15, 14, 1}
    };
    int mat4[3][3] = {
        {1, 5, 9},
        {8, 3, 4},
        {6, 7, 2}
    };
    int mat5[4][4] = {
    {1, 2, 3, 4},
    {1, 2, 3, 4},
    {1, 2, 3, 4},
    {1, 2, 3, 4}
    };
    int mat6[3][3] = {
    {0, 0, 0},
    {0, 0, 0},
    {0, 0, 0}
    };
    if (carre_mag(3, mat6)) printf("true!!\n\n");
    else printf("false.\n\n");

    //pointeurs
    //q1
    int *p1, *p2; 
    int i = 1, j = 2; 
    int t[] = {3, 4};

    p1 = &j; 
    p2 = &(t[1]); 
    i = t[1]; 
    *p1 = 7; 
    *p2 = 8;
    
    printf("%d %d %d %d %d\n", i, j, *p1, *p2, t[1]);
    //q2
    int tq2[5]={5,7,9,6,3};
    int inf, sup;
    split(5,tq2,7,&inf,&sup);
    printf("il y a %d nombres inférieurs à %d et %d supérieurs\n", inf, 7, sup);
    return 0;
}
#include<stdio.h>

void printM(int lignes, int colonnes, int matrix[lignes][colonnes]){
    for(int i=0; i<lignes; i++){
        for(int j=0; j<colonnes; j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
}

//EX1
int sum(int lignes, int colonnes, int matrix[lignes][colonnes]){
    int compteur = 0;
    for(int i=0; i<lignes; i++){
        for(int j=0; j<colonnes; j++){
            compteur += matrix[i][j];
        }
    }
    return compteur;
}

//EX2
void add(int lignes, int colonnes, int m1[lignes] [colonnes], int m2[lignes][colonnes], int m3[lignes][colonnes]){
    for(int i=0; i<lignes; i++){
        for(int j=0; j<colonnes; j++){
            m3[i][j] = m1[i][j] + m2[i][j]; 
        }
    }
}

//EX3
void trans (int l, int c, int m1[l][c], int m2[c][l]){
    for(int i=0; i<l; i++){
        for(int j=0; j<c; j++){
           m2[j][i] = m1[i][j];
        }
    }
}

//Ex4
void lowerTriangle(int n, int m[n][n]){
    for(int i=1; i<n; i++){
        for(int lower=0; lower<i; lower++){
           printf("%d ", m[i][lower]);
        }
        printf("\n");
    }
}

//Ex5
void mul(int a1, int a2, int n, int m1[a1][n], int m2[n][a2], int m3[a1][a2]){
    int sum = 0;
    for(int c2=0; c2<a2; c2++){
        for(int l1=0; l1<a1; l1++){
           for(int incr = 0; incr<n; incr++)
                sum += m1[l1][incr]*m2[incr][c2];
        m3[l1][c2] = sum;
        sum = 0;
        }
    }
}

int main(){
    int lignes = 3;
    int colonnes = 4;
    int m1[3][4] = {{1,1,1,1},
                    {1,1,1,1},
                    {1,1,1,1}};

    int m2[3][4] = {{1,1,1,0},
                    {1,1,1,0},
                    {1,1,1,0}};
    int m3[3][4];
    int mt[4][3];
    int mc[4][4] = {{1,2,3,4},
                    {5,6,7,8},
                    {9,5,6,0},
                    {8,0,5,1}};


            int mMul2[3][4] = {{1,1,0,0},
                               {0,0,1,1},
                               {0,0,1,0}                                  };
    int mMul1[2][3] = {{1,1,1},
                       {0,2,0}
                    };
    int mMul1_2[2][4];

    printf("EX1\n");
    printf("compteur = %d\n", sum(lignes, colonnes, m1));
    printf("\nEX2\n");
    add(lignes, colonnes, m1,m2,m3);
    printM(lignes, colonnes, m3);
    printf("\nEX3\n");
    trans(lignes, colonnes, m1, mt);
    printM(colonnes, lignes, mt);
    printf("\nEX4\n");
    lowerTriangle(4, mc);
    printf("\nEX5\n");
    mul(2, 4, 3,  mMul1, mMul2, mMul1_2);
    printM(2, 4, mMul1_2);
}


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

#define SIZE 2 // 1447 limite sur les REUZE.

void printM(int lignes, int colonnes, int matrix[lignes][colonnes])
{
    for (int i = 0; i < lignes; i++)
    {
        for (int j = 0; j < colonnes; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}
/////////////////////////////////////////////////////////////////////////////////////
// STATIC
void alloc_mat(int mat[SIZE][SIZE])
{
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            mat[i][j] = i + j;
        }
    }
}
/////////////////////////////////////////////////////////////////////////////////////

typedef struct
{
    char *data;
    int alloc;
    int size;
} string;
int main()
{
    // int mat[SIZE][SIZE];
    // alloc_mat(mat);
    // printM(SIZE, SIZE, mat);

    // DYNAMIC
    // int n;
    // printf("n : ");
    // scanf("%d", &n);
    // int **m = malloc(n * sizeof(int *));
    // if (m != NULL)
    // {
    //     for (int i = 0; i < n; i++)
    //     {
    //         if (m != NULL)
    //         {
    //             m[i] = malloc(n * sizeof(int));
    //             for (int j = 0; j < n; j++)
    //             {
    //                 m[i][j] = i + j;
    //             }
    //         }
    //         else
    //             printf("seg fault on malloc\n");
    //     };
    //     // for (int i = 0; i < n; i++)
    //     // {
    //     //     for (int j = 0; j < n; j++)
    //     //     {
    //     //         printf("%d ", m[i][j]);
    //     //     }
    //     //     printf("\n");
    //     // };
    // }
    // else
    //     printf("seg fault on malloc\n");
    // free(m);

    // REALLOC
    char c;
    int i = 1;
    c = getchar();
    char *size = malloc(sizeof(c));
    size[0] = c;
    while (!isspace(c))
    {
        c = getchar();
        size[i] = c;
        printf("%c", size[i]);
        i++;
        if (size == NULL)
            size = realloc(size, sizeof(size + 8));
    }
    putchar('\n');
    free(size);
    return 0;
}

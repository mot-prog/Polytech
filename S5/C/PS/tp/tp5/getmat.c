/*tp5 : getmat.c */
/*LG 2011/2012 pour IMA 3*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 20

// Reads a line on standard input, strips linebreak
void monfgets(char resu[N])
{
  char input[N+2]; 
  fgets(input,N+2,stdin);
  strncpy(resu,input,N);
}

// Reads a text matrix from standard input, and stores result in `t`
void open_grid(char t[N][N])
{
  int i,j;
  char oneline[N];
  for (i=0;i<=N-1;i++)
    {
      monfgets(oneline);
      for (j=0;j<=N-1;j++)
	{
	  t[i][j]=oneline[j];
	}
    }
  printf("opengrid: matrix initialized\n");
}

void print_m(char t[N][N]) {
  for(int i=0; i<N; i++){
    for(int j=0; j<N; j++){
      printf("%d ", t[i][j]);
    }
  printf("\n");
  }
}


// The rest of your procedures goes here.
//2.4
int count_occ(char t[N][N], int occ){
  int num = 0;
  for(int i=0; i<N; i++){
    for(int j=0; j<N; j++){
      if(t[i][j]==occ) num++;
    }
  }
  return num;
}
//2.5
void trans (int l, int c, char m1[l][c], char m2[c][l]){
    for(int i=0; i<l; i++){
        for(int j=0; j<c; j++){
           m2[j][i] = m1[i][j];
        }
    }
}

//3 
void print_matrix(int t[N][N]) {
  for(int i=0; i<N; i++){
    for(int j=0; j<N; j++){
      printf("%d ", t[i][j]);
    }
  printf("\n");
  }
}

int main(){
  
  char t[N][N];
  char t_trans[N][N];
  open_grid(t);
  printf("2.3\n");
  print_m(t);

  // The rest of your tests goes here
  printf("\n2.4\n");
  printf("%d appears %d times in the text\n", 100, count_occ(t,100));

  printf("\n2.5\n");
  trans(N, N, t, t_trans);
  print_m(t_trans);

  //3
  printf("\n3\n");
  int mat2[15][50]={0};
  print_matrix(mat2);
  // print the adresse of the adresses over the matrice due to it exceceed size of the matrice when NBL*NBC > l*c => "buffer overflow"
  // print only the array. Dans la stack, les 0 sont mis les uns à la suite des autres, donc si l*c>NBL*NBC alors il y a assez de 0 à imprimer d'où le fait qu'on ne voit pas d'adresses.
  return 0;
}

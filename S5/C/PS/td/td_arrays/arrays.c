#include <stdio.h>

//EX1
int len_s(char str[]){
 int cpt =0;
 while (str[cpt] != '\0') cpt ++;
 return cpt;
} 
//EX3
bool est_palin(char str[]){
 int i = 0; 
 for(;i<len_s(str)/2; i++){
  if (str[i] != str[len_s(str)-i-1])
   return false;
 }
 return true;
}

//EX4
void ex4(int N){
 int n; int t[N+1];
 for (int i = 0; i <= N; i++) t[i] = 0;
 do { scanf("%d", &n); if (n > -1 && n <= N) t[n]++;}
 while (n != -1);
 for(int i = 0; i <= N; i++)
  printf("%d was scanned %d times\n", i, t[i]);
}
 
//BONUS1
bool is_sub(char str1[], char str2[]){
 int cpt, l, j, l1, l2;
 l1 = len_s(str1); l2 = len_s(str2);
 if(l1 > l2){cpt = l2; l = l1;}
 else{cpt = l1; l = l2;}
 for(int i = 0; i < l; i++){
  if(l == l1){//si str1 > str2
   if(str1[i] == str2[0]){
    j = 1;
    while(i+j < l && j < cpt && (str1[i+j] == str2[j])) j++;
   }
  }
  else {//si str1 < str2
   if(str2[i] == str1[0]){
    j = 1;
    while(i+j < l && j < cpt && (str2[i+j] == str1[j])) j++;
   }
  }
  if(j == cpt) return true;
 }
 return false;
}
 
int main(){
 printf("1) %d is the lenght of 'carrot'\n", len_s("carrot"));
 printf("3) 'carrot' returns %d (false), 'racecar' returns %d (true)\n", est_palin("carrot"), est_palin("racecar"));
 printf("4)\n\n"); ex4(10);
 printf("\nBonus1\n\n 'nager' et 'manger' renvoie %d (false) mais 'ger' et 'manger' renvoie %d (true)", is_sub("manger", "nager"), is_sub("manger", "ger")); 

 return 0;
}

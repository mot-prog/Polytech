 #include <stdio.h>
 
 //EX1
 void pos_neg()
 {
  printf("give a number : ");
  float val;
  scanf("%f", &val);
  if (val>0) printf ("%f est positif", val);
  else if(val==0) printf ("%f est nul", val);
  else printf ("%f est negatif", val);
}
 
 //EX2
 int pos_neg2(int val)
 {
  return val>0 ? 1 : val<0 ? -1 : 0;
 }
 
 //EX3
 void max_min(int x, int y){
  scanf("%d %d", &x, &y);
  if(x<y) printf("the max is %d, and the min is %d", y,x);
  else printf("the max is %d, and the min is %d", x,y);
 }
 
 //EX4 
 void min_max(int x, int y, int* min, int* max){
  if (x>y) {*min = y; *max = x;}
  else {*min = x; *max = y;}
 }
  
 //EX5
 int max2(int x, int y){
  if (x<y) return y;
  else return x;
}
 
 //EX6
 int max3(int x, int y, int z){
  return max2(x, max2(y,z));
}
 
 //EX7
 int max(){
  int x; int max = 0;
  do {
  scanf("%d", &x);
  max = max2(max, x);
  } while (x != -1);
  return max;
}
 
 //EX8
 int puissance(int x, int n){
  if (n==0) return 1;
  else return x*puissance(x, n-1);
}
 
 //EX9
 int suite(int k){
  if (k==0) return 1515;
  else return 3*suite(k-1)+42;
}

int main(){
 //(EX1)pos_neg(); return 0;
 /*(EX2)
 printf("give a number : ");
 int val;
 scanf("%d", &val);
 int res = pos_neg2(val);
 printf("%d", res);*/
 //(EX3)int x,y; max_min(x, y);
 /*(EX4)
 int max, min, x, y;
 printf("min : %d, max : %d\n", min, max);
 scanf("%d %d", &x, &y);
 min_max(x, y, &min, &max);
 printf("min : %d, max : %d", min, max);*/
 /*(EX5/6)
 int res = max2(1,2);
 int res2 = max3(1,2,3);
 printf("%d %d ", res, res2);*/
 /*(EX7)
 int res = max();
 printf("%d", res);*/
 /*(EX8)
 printf("%d", puissance(5, 2));*/
 printf("%d", suite(2));
 return 0;
}

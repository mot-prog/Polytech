#include<stdio.h>
#include<stdbool.h>
#include "tp2.h"
int maxi3(int a, int b, int c){
    if (a>b && a>c){return a;}
    else if (b>c && b>a){return b;}
        else return c;
}
bool increasing(int x, int y, int z){
    if (x<=y && y<=z){return true;}
    else return false;
}
bool increasing2(int x, int y, int z){
    return x<=y && y<=z? true : false;
}

bool areEqual(int x, int y, int z){
    if (x==y && y==z) return true;
    else return false;
}
bool areEqual2(int x, int y, int z){
    return x==y && y==z? true : false;
}

bool areDifferent(int x, int y, int z){
    if (x!=y && x!=z && y!=z) return true;
    else return false;
}
bool areDifferent2(int x, int y, int z){
    return x!=y && x!=z && y!=z? true : false;
}

bool areGreaterSum(int x, int y, int z){
    if (x>y+z || y> x+y || z>x+z) return true;
    else return false;
}
bool areGreaterSum2(int x, int y, int z){
    return x>y+z || y> x+y || z>x+z? true : false;
}
// int main(){
//     int a,b,c;
//     scanf("%d %d %d", &a,&b,&c);
//     // printf("a+b+c = %d, \na*b*c = %d\n", a+b+c, a*b*c);
//     // if (increasing(a,b,c)){
//     //     printf("yes\n");
//     // }
//     // else printf("no\n");
//     if (areEqual2(a,b,c)){
//         printf("a b c are equal\n");
//     }
//     else printf("a b c aren't equal\n");
//     if (areDifferent2(a,b,c)){
//         printf("a b c are Different\n");
//     }
//     else printf("a b c aren't Different\n");
//     if (areGreaterSum2(a,b,c)){
//         printf("a b c are GS\n");
//     }
//     else printf("a b c aren't GS\n");
//     return 0;
// }
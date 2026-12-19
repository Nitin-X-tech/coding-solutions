#include <stdio.h>

int main() {
    // your code goes here
    int t;
    scanf("%d", & t);
    while (t--){
        
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a==0 && b==0 && c!=0 ){
        printf("water filling time");
    }
    else if(a==0 && b!=0 && c==0 ){
        printf("water filling time");
    }
    else if(a!=0 && b==0 && c==0 ){
        printf("water filling time");
    }
    if(a==0 && b!=0 && c!=0 ){
        printf("Not now");
    }
   else if(a!=0 && b==0 && c!=0 ){
        printf("Not now");
    }
   else if(a!=0 && b!=0 && c==0 ){
        printf("Not now");
    }
    if(a==0 && b==0 && c==0 ){
        printf("Water filling time");
    }
    if(a!=0 &&b!=0 && c!=0){
        printf("Not now");
    }
    printf("\n");
    } 

}
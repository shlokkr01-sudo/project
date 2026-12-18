#include <stdio.h>

int main(){
    int a=5, b=10, c=15, d=20;
    if(a>b && a>c && a>d){
        printf("The greatest number is a");
    }
    else if(b>a && b>c && b>d){
        printf("The greatest number is b");
    }
    else if(c>a && c>b && c>d){
        printf("The greatest number is c");
    }
    else if(d>a && d>b && d>c){
        printf("The greatest number is d");
    }


    return 0;
}
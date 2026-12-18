#include <stdio.h>

int main(){
    int n = 10;

    printf("Multiplication table of 10\n");

    for(int i = 10; i; i--){
        printf(" %d * %d = %d\n", n,i, n*i);
    }
    return 0;
}
#include<stdio.h>

int main(){
    float principal = 400.5;
    int time = 3.0;
    int rate = 6.0;

    printf("The simple interest is: %f", (principal*time*rate)/100);
    return 0;
}
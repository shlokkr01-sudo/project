#include <stdio.h>

int main(){
    int i, n, sum;
    sum = 0;
    n = 8;

    for(i = 1; i<= 10; i++)
    {
        sum = sum + (n * i);
    }
    
    printf("The sum of nos in the table of 8 is %d", sum);

    return 0;
}
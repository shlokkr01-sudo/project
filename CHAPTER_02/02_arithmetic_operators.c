#include <stdio.h>

int main(){
    
    int a, b,c;

    printf("Give value of a: ");
    scanf("%d", &a);

    printf("Give value of b: ");
    scanf("%d", &b);
    
    printf("The value of a is %d and value of b is %d and their sum is %d\n", a,b,a+b);

    //modulus operator (%) is used to find remainder.

    printf("The value of a is %d and value of b is %d and The remainder when a is divided by b is %d\n", a,b,a%b);
    return 0;
}
#include <stdio.h>

int main(){
   
    int income;
    float tax;
    printf("Enter your income : ");
    scanf("%d", &income);
    
    if(income<250000){
        printf("No tax");
    }
    else if(income>= 250000 && income< 500000){
        printf("You have to pay tax = %f", 0.05*(income-250000));
    }
    else if(income>=500000 && income<1000000){
        printf("You have to pay tax = %f", 0.05 * (500000 - 250000) + 0.2 * (income - 500000) );
    }
    else if(income>=1000000){
        printf("You have to pay tax = %f", 0.05 * (500000 - 250000) + 0.2 * (1000000 - 500000) + 0.3 * (income - 1000000) );
    }
    return 0;
}
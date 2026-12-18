#include<stdio.h>

int main(){
    //int length = 15;
    //int breadth = 8;

    int length, breadth;
    printf("Enter length of rectangle:\n");
    scanf("%d", &length);

    printf("Enter breadth of rectangle:\n");
    scanf("%d", &breadth);
    
    printf("Area of rectangle is: %d", length * breadth);
    return 0;
}
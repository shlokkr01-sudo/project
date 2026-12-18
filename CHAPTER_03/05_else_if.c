#include <stdio.h>

int main(){
    int age;
    printf("Enter your age: \n");
    scanf("%d", &age);

    if(age>60){
        printf("you can drive and u are a senior citizen");
    }
    else if(age>40){
        printf("you can drive and u are elder");
    }
    else if(age>18){
        printf("you can drive");
    }
    else{
        printf("You cannot drive");
    }
    return 0;
}
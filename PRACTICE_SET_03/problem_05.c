#include <stdio.h>

int main(){
    char ch ;
    printf("Enter any Character : %c", ch);
    scanf("%c", &ch);
    printf("The value of this character is %d\n", ch);

    if(ch>= 97 && ch<=122){
        printf("It is a lower case character");
    }
    else{
        printf("It is not a lower case character");
    }

    return 0;
}
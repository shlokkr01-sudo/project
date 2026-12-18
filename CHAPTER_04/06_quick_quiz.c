#include <stdio.h>

int main(){
    /*
    Quick Quiz: Write a program to print first ‘n’ natural number using do-while loop. 
    */

    int n, i = 0;
    printf("Enter value of n : \n");
    scanf("%d", & n);

    do{
        printf("The value of i is %d\n", i);
        i++;
    }while(i<n);

    return 0;
}
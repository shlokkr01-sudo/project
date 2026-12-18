#include <stdio.h>

int main(){
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5;
    printf("The value of i is %d\n", i);

    printf("The value of i is %d\n", ++i); 

    //i++ prints i first and then increment value(post increment operator)
    //++i increment first then print i(pre increment operator)

    i += 2; //(same as i = i+2)
    printf("The value of i is %d\n", i);

    return 0;
}
#include <stdio.h>

int main(){
    //every non zero value in if statement is considered as true
    if(1){
        printf("this if will be execute\n");
    }
    if(999){
        printf("this if will also be execute\n");
    }
    if(23.4){
        printf("this if will also be execute\n");
    }
    if('a'){
        printf("this character inside if will also executed\n");
    }
    if(0){
        printf("i am zero and i will not be execute");
    }
    return 0;
}
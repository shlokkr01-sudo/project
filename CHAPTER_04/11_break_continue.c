#include <stdio.h>

int main(){
    int i;
    
    for(i = 0; i<15; i++){

        if(i==5){

            //break;        //‘break’ statement completely exits the loop.
            continue;       //‘continue’ statement skips the particular iteration of the loop. 


        }
        printf("%d\n", i);
    }
    return 0;
}
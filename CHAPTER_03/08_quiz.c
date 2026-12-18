#include <stdio.h>
#include <string.h>

int main()
{

    /*
    Quick Quiz: Write a program to find grade of a student given his marks based on below:
90 – 100 => A
80 – 90 => B
70 – 80 => C
60 – 70 => D
50 – 60 => E
<50=> F */

    
    String name;
    printf("Enter Your Name : \n");
    scanf(" %s", &name);

    int marks;
    printf("Marks Obtained (Out Of 100) : \n");
    
    scanf("%d", &marks);

    if(marks<=100 && marks>90){
        printf("Your Grade Is A ");
    }
    else if(marks<=90 && marks>80){
        printf("Your Grade Is B ");
    }
    else if(marks<=80 && marks>70){
        printf("Your Grade Is C ");
    }
    else if(marks<=70 && marks>60){
        printf("Your Grade Is D ");
    }
    else if(marks<=60 && marks>50){
        printf("Your Grade Is E ");
    }
    else if(marks<=50){
        printf("Your Grade Is F ");
    }

    return 0;
}
#include <stdio.h>

int main()
{
    /*2. Write a program to determine whether a student has passed or failed. To pass, a
student requires a total of 40% and at least 33% in each subject. Assume there
are three subjects and take the marks as input from the user.
    */

    int subject1, subject2, subject3;
    printf("Enter Marks in subject1 :\n");
    scanf("%d", & subject1);

    printf("Enter Marks in subject2 :\n");
    scanf("%d", & subject2);

    printf("Enter Marks in subject3 :\n");
    scanf("%d", & subject3);

    if (subject1 < 33 || subject2 < 33 || subject3 < 33)
    {
        printf("You have FAILED since you can't get minimum 33 percent in each subject");
    }

    else if ((subject1 + subject2 + subject3) / 3 < 40)
    {
        printf("You have FAILED since you can't get minimum total of 40 percent ");
    }
    else
    {
        printf("CONGRATS !! You have PASSED");
    }
    return 0;
}
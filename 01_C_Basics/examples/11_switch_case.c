#include <stdio.h>

int main()
{

    char grade;
    printf("Enter your grade:");
    scanf(" %c",&grade); //Put a SPACE before %c

    switch (grade)
    {
    case 'A':
        printf("You did great!\n");
        break;
    case 'B':
        printf("You did okay!\n");
        break;
    case 'C':
        printf("You did poorly!\n");
        break;
    case 'D':
        printf("You did bad!\n");
        break;
    case 'F':
        printf("Better luck next time!\n");
        break;
    default:
        printf("Invalid grade\n");
    }

    return 0;
}

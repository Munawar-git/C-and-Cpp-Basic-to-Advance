#include <stdio.h>

int main()
{   
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    printf("You are %d years old.\n",age);

    double gpa;
    printf("Enter your GPA:");
    scanf("%lf",&gpa); //lf is used for double
    printf("Your GPA is %f.\n", gpa);

    char grade;
    printf("Enter your grade:");
    scanf(" %c",&grade); //Put a SPACE before %c
    printf("You got %c Grade.\n",grade);
    return 0;
}
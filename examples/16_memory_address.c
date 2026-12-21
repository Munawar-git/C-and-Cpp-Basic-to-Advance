#include <stdio.h>

int main()
{
    int age = 10;
    double gpa = 3.1;
    char grade = 'B';

    printf("Address of age: %p\n", &age);
    printf("Address of gpa: %p\n", &gpa);
    printf("Address of grade: %p\n", &grade);
    return 0;
}

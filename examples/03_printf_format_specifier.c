
#include <stdio.h>

int main()
{   
    int age = 30; // %d
    double height = 6.51; // %f , %0.Nf(N decimal place precision)
    char grade = 'A'; // %c
    char name [] = "John Wick"; // %s;
        
    printf("Hello World!.\n");
    // syntax
    // printf("some text <format-specifier> some text",variable-name);
    printf("%s's age is %d.\n",name, age);
    printf("He is %0.3f feet tall .\n",height);
    printf("He got %c Grade in exams.\n",grade);
        
    return 0;
    }
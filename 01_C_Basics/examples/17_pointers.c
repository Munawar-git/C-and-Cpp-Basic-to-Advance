#include <stdio.h>

int main()
{ 
  int age = 10;
  int* p_age = &age;

  double gpa = 3.1;
  double* p_gpa = &gpa;

  char grade = 'B';
  char* p_grade = &grade;

  printf("Address of age: %p\n Value of age: %d \n",p_age, *p_age);
  printf("Address of gpa: %p\n Value of gpa: %f \n",p_gpa, *p_gpa);
  printf("Address of grade: %p\n Value of grade: %c \n",p_grade, *p_grade);
  return 0;
}

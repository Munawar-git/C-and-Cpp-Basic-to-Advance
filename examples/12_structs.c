#include <stdio.h>
#include <string.h>

struct Student{
  char name[50];
  char major[50];
  int age;
  double gpa;
};

int main()
{ 
  struct Student student1; //first instance
  student1.age = 22;
  student1.gpa = 3.1;
  strcpy(student1.name, "John Wick");
  strcpy(student1.major, "Science");

  struct Student student2;//second instance
  student2.age = 101;
  student2.gpa = 2.5;
  strcpy(student2.name, "Logan");
  strcpy(student2.major, "Maths");

   
  printf("Age: %d\n", student1.age);
  printf("Name: %s\n", student1.name);
  printf("Major: %s\n", student1.major);
  printf("GPA: %f\n", student1.gpa);

  printf("Age: %d\n", student2.age);
  printf("Name: %s\n", student2.name);
  printf("Major: %s\n", student2.major);
  printf("GPA: %f\n", student2.gpa);
return 0;
}

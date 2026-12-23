#include <stdio.h>

void sayHi(char *name);


int main()
{ 
  sayHi("John");
  sayHi("Mike");
  sayHi("Steve");
  sayHi("Logan");   
  return 0;
}

void sayHi(char *name){
    printf("Hello %s\n",name);
}
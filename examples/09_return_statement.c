#include <stdio.h>

double cube(double num){
  double result = num * num * num;
  return result;
  printf("This line will never be executed.\n"); // This line will never be executed.
}

int main()
{ 
  printf("Cube: %0.3f\n", cube(5.0));
}

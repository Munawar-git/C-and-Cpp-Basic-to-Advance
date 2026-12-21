#include <stdio.h>

double cube(double num){
  double result = num * num * num;
  return result;
}

int main()
{ 
  printf("Cube: %f\n", cube(5.0));
}

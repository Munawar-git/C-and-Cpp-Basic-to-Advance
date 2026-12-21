#include <stdio.h>

int main()
{ 
 int array1[] = {2, 4, 8, 16, 32};

  printf("Array1 5th element:%d\n", array1[4]);

  int array2[5];
  array2[0]= 0;
  array2[1]= 5;
  array2[2]= 7;
  array2[3]= 9;
  array2[4]= 15;
  printf("Array2 4th element:%d\n", array2[3]);
  
  return 0;
}

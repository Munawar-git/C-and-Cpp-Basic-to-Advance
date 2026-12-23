#include <stdio.h>

int max(int n1, int n2, int n3)
{
  int result;
  if((n1 >= n2) && (n1 >= n3))
  {
    result = n1;
  }
  else if(n2 >= n3)
  {
    result = n2;
  }
  else
  {
    result=n3;
  }

   return result;
}

int main()
{ 
  printf("%d\n", max(40,10,20));
  printf("%d\n", max(63,98,97));
  printf("%d\n", max(30,50,100));
  printf("%d\n", max(63,98,55));
  printf("%d\n", max(30,30,30));
}

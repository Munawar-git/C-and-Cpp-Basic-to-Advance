#include <stdio.h>

int main()
{ 
 FILE* my_file = fopen("my_file.txt", "w");

fprintf(my_file, "I have created this file\n This is the second line.");

 fclose(my_file);
  return 0;
}

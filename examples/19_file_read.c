#include <stdio.h>

int main()
{ 
   FILE *file = fopen("my_file.txt", "r");
   char buffer[20];

   if (file == NULL) {
       printf("Failed to open file.\n");
       return 1;
   }

   while (fgets(buffer, sizeof(buffer), file) != NULL) {
       printf("%s", buffer);
   }

   if (feof(file)) {
       printf("\nEnd of file reached.\n");
   } else if (ferror(file)) {
       printf("An error occurred.\n");
   }

   fclose(file);
   return 0;
}

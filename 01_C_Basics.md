# C Basics

## Variable
- Variable stores different type of data.
- Variable has a data-type, name and value.
- Variable name should be descriptive.
- Value of variable must match the data-type.
  
```C
//Example
int main()
{
    char studentName[] = "John";
    int studentAge = 30;
    printf("Student name %s, is %d years old.\n", studentName, studentAge);
       
    return 0;
    }
```

## Basic Data Types

- Integer daty-type represents whole numbers. 
- Float and Double data-type represents decimal numbers.
  - double has more preision than float  
  - Float: 23 bits of significand, 8 bits of exponent, and 1 sign bit
  - Double: 52 bits of significant, 11 bits of exponent, and 1 sign bit.
- Character data-type represents a single character. Value is assigned in single quotation.
- String of characters can also be created using char. Value is assigned in double quotations.

```C
//Example
int main()
{
    int age = 30; //Integer
    double height = 11.2; //Double(decimal data type)
    char grade = 'A'; //Single Character
    char name [] = "John Wick"; //String of data;
       
    return 0;
}
  ```

## Printf & Format Specifiers
   - It is used to print someting out.
   - Variables can be printed out by using format-specifiers(%d, %s etc).
   - Format-Specifier acts as a place-holder for the variable.
   - Order of format-specifiers must match the order of variables.
     
```C
//Example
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
    printf("He is %0.1f feet tall .\n",height);
    printf("He got %c Grade in exams.\n",grade);
        
    return 0;
    }
  ```


## Numbers Functions

- Math with intgers give interger back.
- Math with integer and floating point number gives floating point number back. 
- C `math.h` library provides Math functions.

| Function | Description |
| --- | --- |
| ceil(x) | Returns the largest integer smaller than or equal to x. |
| floor(x) | Returns the smallest integer larger than or equal to x. |
| fabs(x) | Returns the absolute value of x. |
| sqrt(x) | Returns the square root of x. |
| cbrt(x) | Returns the cube root of x. |
| pow(x, y) | Returns the value of x raised to the power y. |
| exp(x) | Returns the value of e (Euler's Number) raised to the power x. |
| fmod(x, y) | Returns the remainder of x divided by y. |
| log(x) | Returns the natural logarithm of x. |
| log10(x) | Returns the common logarithm of x. |
| modf(x, *y) | Returns the fractional component of x and sets the y to the integral component of x. |
| cos(x) | Returns the cosine of radian angle x. |
| sin(x) | Returns the sine of radian angle x. |
| tan(x) | Returns the tangent of radian angle x. |
| acos(x) | Returns the arc cosine of x in radians. |
| asin(x) | Returns the arc sine of x in radians. |
| atan(x) | Returns the arc tangent of x in radians. |
| cosh(x) | Returns the hyperbolic cosine of x. |
| sinh(x) | Returns the hyperbolic sine of x. |


```C
//Example
int main()
{   
    printf("%d\n",6 + 4);
    printf("%d\n",6 / 4);
    printf("%f\n",6 + 4.7);
    printf("%f\n",6/4); // Not valid
    printf("%f\n",6.0/4); // Valid
        
    printf("pow :%f\n",pow(3,2));        
    printf("sqrt: %f\n",sqrt(64));        
    printf("ceil: %f\n",ceil(39.23));        
    printf("floor: %f\n",floor(39.99));        

    return 0;
}
```
**Output**:
```
10
1
10.700000
0.000000
1.500000
pow :9.000000
sqrt: 8.000000
ceil: 40.000000
floor: 39.000000
```

## Constants
- Constant is special type of variable in c which cannot be modified.
```C
//Example
int main()
{   
    const int num = 5;
    num = 10;    // This will throw an error at compile time.

    return 0;
}
```
**Output**:
```
main.c|19|error: assignment of read-only variable 'num'|
```

## Get User Input
* `scanf` is used to get input from the user.


```C
//Example
int main()
{   
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
    printf("You are %d years old.\n",age);

    double gpa;
    printf("Enter your GPA:");
    scanf("%lf",&gpa); //lf is used for double
    printf("Your GPA is %f.\n", gpa);

    char grade;
    printf("Enter your grade:");
    scanf(" %c",&grade); //Put a SPACE before %c
    printf("You got %c Grade.\n",grade);
    return 0;
}
```
**Output**
```
Enter your age:10
You are 10 years old.
Enter your GPA:3.1
Your GPA is 3.100000.
Enter your grade:D
You got D Grade.
```

* The problem with `scanf` is tha it grabs the string till first whitespace and rest is ignored.

```c
int main()
{   
    char name[20];
    printf("Enter your name:");
    scanf("%s",name);
    printf("Your name is %s.\n",name);
}
```
**Output**
```
Enter your name:John Wick
Your name is John.
```

* `fgets` is used intead of `scanf`. It only works with string.

```C
//Example
int main()
{   
  char name[20];
  printf("Enter your name :");
  fgets(name, 20, stdin);
  printf("Your name is %s",name);
  return 0;
}
```
**Output**
```
Enter your name :John Wick
Your name is John Wick
```

## Arrays
* An Array is a data structure that can store multiple values of same data type.
* An element of an array can be accessed by its index.
* The index ranges from `0 to n-1`, whereas, `n` is the size of an Array.

```c
// Example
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
```
**Output**
```
Array1 5th element:32
Array2 4th element:9
```

## Functions
* Functions are used when there is a block of code needed to be used multiple times in the program.
* Function can be used to reduce code size, may code modular, concise, extendable and more readable.
* Function is created out side the `main` block.
* To execute he function, it must be called.
* Functions can take parameters and can also return outputs.

```c
// Syntax

Return-Type FunctionName(Param1, Param2..., ParamN){
    // Body of Function (code)
}
```

```c
// Example
void sayHi(char name[20]){
    printf("Hello %s\n",name);
}

int main()
{ 
  sayHi("John");
  return 0;
}
```
**Output**
```
Hello John
```

* Function must be defined first then it can be called.
* If a function is defined after the call, then a function declaration is required before the call. This process is called prototyping

```c
// Example

void sayHi(char name[20], int age);

int main()
{ 
  sayHi("John", 31);
  return 0;
}

void sayHi(char name[20], int age){
    printf("Hello %s, you are &d years old\n",name, age);
}
```

## Return Statement
* Return statement is used in functions to return information back to whoever called them. 
* Return statement break out of the function and ends function call.

```c
// Example

double cube(double num){
  double result = num * num * num;
  return result;
}

int main()
{ 
  printf("Cube: %f\n", cube(5.0));
}
```


## if-else Statement
* if-else statement is used to do some decision making depending on the provided conditions.
* Comparision and Logical Operators can be used to determine the conditions.

**Following operators can be used with if-else**

| Operator        | Example   | Description                                |
|---------------------|-----------|------------------------------------------|
| `==`                | x == y    | Returns 1 if the values are equal         |
| `!=`                | x != y    | Returns 1 if the values are not equal      |
| `>`                 | x > y     | Returns 1 if the first value is greater than the second value          |
| `<`                 | x < y     | Returns 1 if the first value is less than the second value           |
| `>=`                | x >= y    | Returns 1 if the first value is greater than, or equal to, the second value |
| `<=`                | x <= y    | Returns 1 if the first value is less than, or equal to, the second value |
| `&&`                | x < 5 &&  x < 10 | Returns 1 if both statements are true                     |
| `\|\|`                | x < 5 \|\| x < 4 | Returns 1 if one of the statements is true                    |
| `!`                 | !(x < 5 && x < 10) | Inverets the result, returns 0 if the result is 1         |

<br> 

```c
// Syntax
if(/*Condition*/)
{
  //Code 
  //It runs if Condition is true
}
else
{
  //Code
  // It runs if Condition is false
}
```
```c
// Example

int max(int n1, int n2, int n3)
{
  int result;
  if(n1 >= n2 && n1 >= n3)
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
```

**Output**
```
40
98
100
98
30s
```

## switch-case Statement
* switch-case statement allows to check for different cases. 
* If case matches then it can do something.

```c
//Example
#include <stdio.h>

int main()
{

    char grade;
    printf("Enter your grade:");
    scanf(" %c",&grade); //Put a SPACE before %c

    switch (grade)
    {
    case 'A':
        printf("You did great!\n");
        break;
    case 'B':
        printf("You did okay!\n");
        break;
    case 'C':
        printf("You did poorly!\n");
        break;
    case 'D':
        printf("You did bad!\n");
        break;
    case 'F':
        printf("Better luck next time!\n");
        break;
    default:
        printf("Invalid grade\n");
    }

    return 0;
}
```

**Output:**
```
You did bad!
```

## Structs
* Struct is a data structure that is used to store a group of data types.
* Struct can hold different data types.
* Struct act like a template, multiple instances of struct can be created.
```c
//Example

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
```

**Output:**
```
Age: 22
Name: John Wick
Major: Science
GPA: 3.100000
Age: 101
Name: Logan
Major: Maths
GPA: 2.500000
```

## While and do-while Loop
* While loop is used to execute certain code repeatedly in a loop until a specific condition becomes false.
* While loop initially checks the condition. If it evaluates to true, the loop body is executed; otherwise, the loop terminates..

```c
//Syntax
while(/*condition*/){
  //Code
  //It executes till the conditoion remains true
}
```

```c
//Example
int main()
{ 
int index=1;
while(index <= 5){
  printf("%d\n", index);
  index++;
}
return 0;
}
```
**Output:**
```
1
2
3
4
5
```


* The `do-while` loop first executes the code inside the loop without checking the condition. Then, before each subsequent iteration, it checks the condition – if the condition is true, the loop continues; otherwise, it ends.

```c
//Syntax
do{
  //Code
  //It executes till the conditoion remains true
}while(/*condition*/);
```

```c
//Example
int main()
{ 
int index=6;
do{
  printf("%d\n", index);
  index++;
}while(index <= 5);
return 0;
}
```
**Output:**
```
6
```

## For Loop
* The for loop is used to execute a block of code a specific number of times (N).
* It can be used to loop through the array(similar datatype) items.

```c
//Syntax

for(/*Initial Value*/; /*Condition*/; /*Increment*/){
  //Code
  //It executes till the conditoion remains true.
}

```

```c
//Example
int main()
{ 
  int array1[] = {2, 4, 8, 16, 32};

  for (int i=0; i<5; i++){
    printf("array1[%d]:%d\n",i,array1[i])
  }
return 0;
}
```

**Output:**
```
array1[0]:2
array1[1]:4
array1[2]:8
array1[3]:16
array1[4]:32
```

## 2D Array & Nested Loop
### 2D Array
* A 2D array in C is an array of arrays, organized in rows and columns.
* The elements are accessed using two indices: one for the row and another for the column. 
* It's often used for tasks involving tabular data or matrix operations.

```c
//Example
int main()
{ 
  int pos[3][2] = {
                {1, 2},
                {3, 4},
                {5, 6}
                };

 printf("pos(0,1): %d\n", pos[0][1]);
  return 0;
}
```
**Output:**
 
```
pos(0,1): 2
```

### Nested Loop
* A nested loop in C is a loop that appears inside another loop. 
* This allows you to perform repetitive tasks where one iteration of an outer loop triggers multiple iterations of the inner loop, creating a two-dimensional repetition process.
* Nested loops are particularly useful for working with multi-dimensional data structures, such as 2D arrays, matrices, or grids.
* The most common scenario is iterating over rows and columns in a matrix-like structure.
* Nested loop can be created from `for` or `while` loop.

```c
//Example
int main()
{ 
  int pos[3][2] = {
                {1, 2},
                {3, 4},
                {5, 6}
                };

 int i, j;
 for(i=0; i<3; i++){
  for(j=0; j<2; j++){
    printf("pos[%d][%d]: %d\n",i,j,pos[i][j]);
  }
 }
  return 0;
}
```
**Output:**
 
```
pos[0][0]: 1
pos[0][1]: 2
pos[1][0]: 3
pos[1][1]: 4
pos[2][0]: 5
pos[2][1]: 6
```

## Memory Addresses
* Each variable is stored at a memory address.
* The memory address of a variable can be printed using `&` operator before variable name.
* `%p` is used as format-specifier for the address. 
* The address will be printed in hexadecimal form.

```c
//Example
int main()
{ 
  int age = 10;
  double gpa = 3.1;
  char grade = 'B';

  printf("Address of age: %p\n",&age);
  printf("Address of gpa: %p\n",&gpa);
  printf("Address of grade: %p\n",&grade);
  return 0;
}
```
**Output:**
 
```
Address of age: 0000006CA1DFFA7C
Address of gpa: 0000006CA1DFFA70
Address of grade: 0000006CA1DFFA6F
```

## Pointers

* A pointer is just a type of data.  
* It holds a memory address.  
* It can hold the memory address of any type of variable.  
* A pointer can be dereferenced to obtain the value of the variable whose address is stored in it.
* When a pointer is created, it must be declared with a data type.
* A `*` after a data type is used to create a pointer.   
* The type specifies the kind of data the pointer is intended to reference.
* It is required when the pointer is dereferenced to obtain the value stored at the address it holds.  
* A `*` preficed to pointer name will dereference(give value stored at address) the pointer.

```c
//Example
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
```
**Output:**
 
```
Address of age: 0000008C775FFAE4
 Value of age: 10
Address of gpa: 0000008C775FFAD8
 Value of gpa: 3.100000
Address of grade: 000
```

## Write a File
* A `FILE` type pointer is needed to access the file.
* `fopen()` function in used to get the file from the system.
* It takes two parameters, file path and mode.
* Mode can be Read`r`,Write`w` or Append`a`.
* After completing the operation on file, it must be closed using `fclose()` function.
* It takes files pointer as argument.
* If a file does not exist and called in write mode. A new file of that name will be created.
* If file exist, It will be overwritten.
* If file is opened in Append mode then it will not be overwritten. new data will be appended in that file.
* `fprintf()` is used to write info in the file.
* It takes file pointer and info as partameters.

```c
//Example
int main()
{ 
 FILE* my_file = fopen("my_file.txt", "w");

fprintf(my_file, "I have created this file\n This is the second line.");

 fclose(my_file);
  return 0;
}
```
**Output:**
 
```
I have created this file
 This is the second line.
```

## Reading a File

* File must be opened in Read mode.
* `fgets()` function is used to read a line from a file.
* It takes an array of char, number of characters and file pointer as arguments.
* It also moves the pointer to the next line.
* On success, fgets returns the same pointer str that was passed in, which now contains the string that was read.
* If an error occurs, or if end-of-file is reached and no characters were read, fgets returns NULL.
* `feof()` function is used to check if end of file reached.
* `ferror()` function is used to check if error occured on reading.


```c
//Example
int main()
{ 
   FILE *file = fopen("example.txt", "r");
   char buffer[20];

   if (file == NULL) {
       printf("Failed to open file.\n");
       return 1;
   }

   while (fgets(buffer, sizeof(buffer), file) != NULL) {
       printf("Read: %s", buffer);
   }

   if (feof(file)) {
       printf("End of file reached.\n");
   } else if (ferror(file)) {
       printf("An error occurred.\n");
   }

   fclose(file);
   return 0;
}
```
**Output:**
 
```
I have created this file
 This is the second line.
End of file reached.
```
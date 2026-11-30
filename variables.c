## Topics Covered in below

1. Variables
2. Variable Declaration
3. Variable Assignment
4. Changing Variable Values
5. Multiple Variables

'''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''
#include <stdio.h>

int main() {

    // My first program on variables

    // Creating variables
    int age = 17;
    float marks = 85.5;
    char grade = 'A';

    // Printing variable values
    printf("My age is %d\n", age);
    printf("My marks are %.1f\n", marks);
    printf("My grade is %c\n", grade);

    // Changing variable values
    age = 18;
    printf("Updated age is %d\n", age);

    // Declaring variables first and assigning values later
    int a;
    a = 10;

    printf("Value of a is %d\n", a);

    // Creating multiple variables
    int x = 5, y = 10;
    int sum = x + y;

    printf("Sum is %d\n", sum);

    return 0;
}
''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''
  

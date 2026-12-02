#include <stdio.h>

// Global variable
int globalVar = 100;

int main()
{
    // Declaring variables
    int age = 19;
    float marks = 85.5;
    char grade = 'A';

    // Declaring constants
    const float PI = 3.14;

    // Displaying variable values
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Value of PI = %.2f\n", PI);

    // Displaying global variable
    printf("Global Variable = %d\n", globalVar);

    return 0;
}

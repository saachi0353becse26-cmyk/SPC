#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define AGE 18

int main()
{
    // Declaring variables
    float radius = 5;
    float area;

    // Calculating area of circle
    area = PI * radius * radius;

     /* Displaying the results
       using printf statements */

    printf("Value of PI = %.2f\n", PI);
    printf("Age = %d\n", AGE);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    return 0;
}

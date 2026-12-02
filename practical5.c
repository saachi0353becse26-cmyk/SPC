#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.5678;

    short int x = 20;
    long int y = 50000;

    printf("Size of int = %lu bytes\n", sizeof(a));
    printf("Size of float = %lu bytes\n", sizeof(b));
    printf("Size of char = %lu byte\n", sizeof(c));
    printf("Size of double = %lu bytes\n", sizeof(d));
    printf("Size of short int = %lu bytes\n", sizeof(x));
    printf("Size of long int = %lu bytes\n", sizeof(y));

    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);

    return 0;
}

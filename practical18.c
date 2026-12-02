#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;
    int n, sum = 0;

    // First 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // Sum of even numbers till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // Break example
    printf("\nBreak example:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            break;

        printf("%d ", i);
    }

    // Continue example
    printf("\n\nContinue example:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    // Goto example
    printf("\n\nGoto example:\n");

    i = 1;

start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}

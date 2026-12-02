#include <stdio.h>

int main()
{
    int a, b, c, d;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    int number = a * 1000 + b * 100 + c * 10 + d;

    printf("%d", number);

    return 0;
}

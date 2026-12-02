#include <stdio.h>

int main()
{
    int a, b, c, d, code;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    code = a * 1000 + b * 100 + c * 10 + d;

    printf("%d", code);

    return 0;
}

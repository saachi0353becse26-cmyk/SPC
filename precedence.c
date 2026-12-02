#include <stdio.h>

int main()
{
    int a, b, c, d, e;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    int defaultcode = a + b * c / d - e;
    int controlledcode = (a + b) * c / (d - e);

    printf("%d\n", defaultcode);
    printf("%d\n", controlledcode);

    return 0;
}

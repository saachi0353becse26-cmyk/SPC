#include <stdio.h>
#include <math.h>

int main()
{
    int num, original, remainder, sum = 0;
    int digits = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    int temp = num;

    while (temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    for (temp = num; temp != 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + pow(remainder, digits);
    }

    if (sum == original)
        printf("%d is an Armstrong number", original);
    else
        printf("%d is not an Armstrong number", original);

    return 0;
}

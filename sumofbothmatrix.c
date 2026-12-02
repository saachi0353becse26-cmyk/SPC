#include <stdio.h>

int main()
{
    int a[10][10], n, i;
    int p = 0, s = 0, total;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        p = p + a[i][i];
        s = s + a[i][n-1-i];
    }

    total = p + s;

    if(n % 2 != 0)
    {
        total = total - a[n/2][n/2];
    }

    printf("Primary Diagonal Sum = %d\n", p);
    printf("Secondary Diagonal Sum = %d\n", s);
    printf("Total Diagonal Sum = %d", total);

    return 0;
}

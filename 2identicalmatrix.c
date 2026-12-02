#include <stdio.h>

int main()
{
    int a[10][10], b[10][10];
    int r, c, i, j, count = 0;

    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(a[i][j] != b[i][j])
            {
                count++;
            }
        }
    }

    if(count == 0)
    {
        printf("Matrices are Identical");
    }
    else
    {
        printf("Matrices are Not Identical");
    }

    return 0;
}

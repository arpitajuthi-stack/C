#include <stdio.h>
int main()
{
    int a[4][5];
    int i, j, n = 1, count = 0;

    for (i = 0; i < 4; i++)
        {
        for (j = 0; j < 5; j++)
        {
            a[i][j] = n;
    {
            if (n == 13 && count == 0)
                {
                a[i][j] = 1000;
                n--;
                count++;
                }
            n++;
    }
        }
        }

    for (i = 0; i < 4; i++)
        {
        for (j = 0; j < 5; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
        }
}

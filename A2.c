#include <stdio.h>
int main()
{
    int i, sum = 0;

    for (i = 10000; i >= 16; i /= 5)
    {
        sum += i;
    }
    printf("sum = %d\n", sum);
    return 0;
}


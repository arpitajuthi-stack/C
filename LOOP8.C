#include <stdio.h>

int main()
{
    int i, n, sum=0;

    /* Input upper limit from user */
    printf("Enter upper limit: ");
    scanf("%d", &n);

    /* Find sum of all numbers */
    for(i=1; i<=n; i++)
    {
        if(i%2==1)
    {
        sum =sum+i;
    }
    }

    printf("Sum of %d odd numbers = %d", n, sum);

    return 0;
}

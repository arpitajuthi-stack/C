#include<stdio.h>
int main()
{
    int i,n,m,sum=0;
    printf("How many numbers you want to input:\n");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("Enter n:",i);
        scanf("%d",&m);
        sum += m;
    }
    printf("Sum: %d\n",sum);
    return 0;
}

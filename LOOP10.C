#include<stdio.h>
int main()
{
    int n,count;
    scanf("%d",&n);

    while(n!=0)
    {
        n=n/10;
        count++;
    }
    printf("Total number of digits =%d\n",count);
    return 0;
}

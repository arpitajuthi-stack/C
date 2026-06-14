#include<stdio.h>
int main()
{
    int i=1,n;
    scanf("%d",&n);

    while(i<=n)
    {
        if(i%2==1)
        {
        printf("%d\n",i);
        i=i+2;
        }
    }
    return 0;
}



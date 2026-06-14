#include<stdio.h>
int main()
{
    int i,j,k,l;

    for(i=0;i<=3;i++)
    {
        for(j=0;j<=3;j++)
        {
            for(k=0;k<=5;k++)
            {
                printf("%d%d%d\n",i,j,k);
            }
        }
    }
    return 0;
}


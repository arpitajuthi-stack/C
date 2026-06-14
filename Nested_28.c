/*  11111
    00000
    11111
    00000
    11111
*/

#include<stdio.h>
int main()
{
    int n,row,col;
    printf("Enter n value: ");
    scanf("%d",&n);

    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n;col++)
        {
            if(row%2==1)
            {
                printf("1");
            }
            else
            {
                printf("0");
            }
        }

        printf("\n");
    }
    return 0;
}


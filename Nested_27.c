/*  11111
    11111
    11111
    11111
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
            printf("1");
        }

        printf("\n");
    }
    return 0;
}


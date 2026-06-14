/*     1
      12
     123
    1234
   12345
    1234
     123
      12
       1
*/

#include<stdio.h>
int main()
{
    int n,row,column;
    printf("Enter value: ");
    scanf("%d",&n);

    for(row=1;row<=n;row++)
    {
        for(column=1;column<=n-row;column++)
        {
            printf(" ");
        }
        for(column=1;column<=row;column++)
        {
            printf("%d",column);
        }
        printf("\n");
    }

    for(row=n-1;row>=1;row--)
    {
        for(column=1;column<=n-row;column++)
        {
            printf(" ");
        }
        for(column=1;column<=row;column++)
        {
            printf("%d",column);
        }
        printf("\n");
    }
    return 0;
}



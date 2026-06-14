/*  4444
    4444     or with different messy values
    4444
*/

#include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter row number: ");
    scanf("%d",&n);
    printf("Enter column number: ");
    scanf("%d",&n);

    int a[n][n];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",a[n][n]);
        }
        printf("\n");
    }
}

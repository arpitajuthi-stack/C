#include<stdio.h>
int main ()
{
    int i,j,n,max;
    scanf("%d",&n);
    int a[n];
    int arr[100];
    int fre[100];


    for (i=0; i<n; i++)
    {
        int temp;
        scanf("%d",&temp);
        a[i]=temp;
    }

    for (i=0; i<n; i++)
    {
        printf("%d ",a[i]);
    }

    for (j=0; j<n; j++)
    {
        int flag=0;
        for (i=0; i<n-1-j; i++)
        {
            if (a[i]>a[i+1])
            {
                int temp;
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
                flag=1;
            }
        }
        if(flag==0)
        {
            break;
        }

    }

    printf("\n");

    for (i=0; i<n; i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
}

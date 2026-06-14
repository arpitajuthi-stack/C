#include<stdio.h>
int main ()
{

    int arr[100];
    int fre[100];
    int n;
    int count;
    scanf("%d",&n);

    for (int i=0; i<n; i++)
    {
        int temp;
        scanf("%d",&temp);
        arr[i]=temp;
    }

    for (int j=0; j<n; j++)
    {
        count=1;
        if (arr[j]!=-1)
        {
           for (int i=j+1; i<n; i++)
           {
              if (arr[j]== arr[i])
              {
                  count++;
                  arr[i]= -1;
              }
           }

           fre[j]=count;
        }


    }

    for (int i=0; i<n; i++)
    {
        if (arr[i]!=-1)
        {
            printf("%d freq is = %d\n",arr[i],fre[i]);
        }
    }


    return 0;
}


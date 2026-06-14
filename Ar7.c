/*  Write a C program to print the 2nd largest & 2nd smallest elements of an array. */

#include<stdio.h>
int main()
{
    int arr[5]={3,2,5,13,15};

    int max,max2,min,min2,i;

    max=arr[0];
    max2=arr[0];
    min=arr[0];
    min2=arr[0];

    //For 2nd maximum
    for(i=0;i<5;i++)
    {
          if(arr[i]>max)
             max=arr[i];
    }

    for(i=0;i<5;i++)
    {
          if(arr[i]>max2 && arr[i]<max)
             max2=arr[i];
    }

    //For 2nd minimum
    for(i=0;i<5;i++)
    {
          if(arr[i]<min)
             min=arr[i];
    }

    for(i=0;i<5;i++)
    {
          if(arr[i]<min && arr[i]>min)
             min2=arr[i];
    }

    printf("2nd largest element of the array is: %d\n",max2);
    printf("2nd smallest element of the array is : %d",min2);


    return 0;
}

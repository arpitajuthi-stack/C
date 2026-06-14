/* a.Declare an array of size 100.    Ans: int array[100]
   b.Take input from user.
   c.Add all numbers & find average.
   d.Find the highest number from array.
*/

#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter n: ");
    scanf("%d",&n);

    int array[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }

    int sum=0;
    float avg;

    for(i=0;i<n;i++)
    {
        sum=sum+array[i];
        avg=sum/5;
    }
}

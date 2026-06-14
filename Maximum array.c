#include<stdio.h>
int main()
{
    int i;
    int array[5];

    for(i=0;i<5;i++)
    {
        scanf("%d",&array[i]);
    }
    int max= array[0];
    for(i=1;i<5;i++)
    {
    if(max<array[i])
    {
        max=array[i];
    }
    }
    printf("Max=%d",max);
}

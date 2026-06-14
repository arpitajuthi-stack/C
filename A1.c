#include<stdio.h>
int main()
{
int i,n;
printf("Enter n value ");
scanf("%d",&n);

int array[n];
for(i=0;i<n;i++)
{
scanf("%d",&array[i]);
}

for(i=0;i<n;i++)
{
printf("%d ",array[i]);
}
}


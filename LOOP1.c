//Write a C program to print all natural numbers from 1 to n. - using while loop

#include<stdio.h>
int main()
{
    int i,n;
    scanf("%d",&n);

    while(i<=n)
    {
        printf("%d\n",i);
        i++;
    }
    return 0;
}

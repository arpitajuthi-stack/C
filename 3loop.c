/*
*Write a C program to print all odd numbers between 1 to 100.
*/

#include<stdio.h>
int main()
{
    int i;
    printf("Odd numbers from 1 to 100:\n");

    for(i=1;i<=100;i++)
    {
        if(i%2==1)
        {
        printf("%d\n",i);
        }
    }
        return 0;
}


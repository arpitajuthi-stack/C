/*
*Write a C program to print all even numbers between 1 to 100.
*/

#include<stdio.h>
int main()
{
    int i;
    printf("Even numbers from 1 to 100:\n");

    for(i=2;i<=100;i++)
    {
        if(i%2==0)
        {
        printf("%d\n",i);
        }
    }
        return 0;
}


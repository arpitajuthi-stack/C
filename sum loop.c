//1+3+5+.......+99

#include<stdio.h>
int main()
{
    int i=1,sum=0;

    while(i<=100)
    {
        sum=sum+i;
        i=i+2;
    }
    printf("Sum=%d",sum);

    return 0;
}

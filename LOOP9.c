//1/1+1/3+1/5+........1/99

#include<stdio.h>
int main()
{
    float sum=0,count=1.0,x=2.0;

    while(count<=10);
    {
        sum=sum+count/x;
        count++;
        x++;
    }
    printf("Sum=%.3f\n",sum);
    return 0;
}

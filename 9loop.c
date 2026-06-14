#include<stdio.h>
int main()
{
    int i=1,x,n,temp;
    float result=1;
    printf("Enter value of x and n:\n");
    scanf("%d%d",&x,&n);

    temp=n;
    if(n<0)
    {
        temp*=-1;
    }
    for(i=1;i<=temp;i++)
    {
        result*=x;
    }
    if(n>0)
    {
        printf("%.f\n",result);
    }
    else
    {
        printf("%.2f\n",1/result);
    }
    return 0;
}

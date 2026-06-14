#include<stdio.h>
int main()
{
    int i,n1,n2,count=0;
    printf("Enter value of n1 and n2: \n");
    scanf("%d%d",&n1,&n2);

    for(i=n1;i<=n2;i++)
    {
        if(i%3==0 && i%5!=0)
        {
            count++;
        }
    }
    printf("Numbers: %d\n",count);
    return 0;
}

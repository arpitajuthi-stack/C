#include<stdio.h>
int main()
{
    int i,N,sum=0;
    printf("Enter N value:\n");
    scanf("%d",&N);

    for(i=1;i<=N;i++)
    {
        if(N%i==0)
        {
            if(i%2!=0)
            {
                sum +=i;
            }
        }
    }
    printf("Sum=%d\n",sum);
    return 0;
}

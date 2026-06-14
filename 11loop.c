#include<stdio.h>
#include<math.h>
int main()
{
    int i=1,n;
    float sum=0;

    printf("Enter n value:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        sum +=1 / pow(i,2);
    }
    printf("Sum=%f\n",sum);
    return 0;
}

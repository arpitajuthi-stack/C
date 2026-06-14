#include<stdio.h>
int main()
{
    int i, sum=0, maximum,minimum,commondiff;
    printf("Enter minimum:");
    scanf("%d",&minimum);
    printf("Enter maximum:");
    scanf("%d",&maximum);
    printf("Enter common difference: \n");
    scanf("%d",&commondiff);

    for(i=minimum; i<=maximum; i*=3)
    {
        sum +=i;
        printf(" %d + ",i);
    }
    printf(" = %d",sum);
    return 0;
}

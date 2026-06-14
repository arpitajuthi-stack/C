#include<stdio.h>
int main()
{
    int n,firstdigit,lastdigit,sum=0;
    scanf("%d",&n);

    lastdigit=n%10; //3456%10=6 5 4 3 ; n=6


    while(n>=10)    //n=3456 boro so run krbe
    {
        n=n/10;     //3456/10=3 4 5 6
    }

    firstdigit=n;  //n=3

    sum=firstdigit + lastdigit;
    printf("Sum= %d",sum);

    return 0;
}

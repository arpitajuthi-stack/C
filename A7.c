#include<stdio.h>
int main()
{
    int i,base,power,power2=1;
    printf("Enter base and power: \n");
    scanf("%d%d",&base,&power);

    for(i=0; i<=power; i=i+1)
    {
        power2 = power2*base;
    }
    printf("%d", power2/2);
    return 0;

}

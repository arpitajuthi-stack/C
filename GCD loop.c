#include<stdio.h>

int main()
{
    int i,num_1 , num_2 , GCD;

    scanf("%d %d", &num_1 , &num_2);

    for (i=1; i<=num_1&& i<=num_2;i++)
    {
        if (num_1%i==0 && num_2%i==0)
        {
            GCD = i;
        }
    }
    printf("G.C.D = %d",GCD);
}

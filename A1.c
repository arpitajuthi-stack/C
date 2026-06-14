#include <stdio.h>
int main(){
    int i = 5, a = 2, sum = 0, n;
    printf("Enter n to find sum of series: \n");
    scanf("%d", &n);

    while (i <= n){
        sum += i*i;
        i += (a++ * 2);
    }
    printf("Sum = %d\n", sum);
    return 0;
}


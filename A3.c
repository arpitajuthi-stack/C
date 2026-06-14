#include <stdio.h>

int main(){
    int minimum, maximum, commondiff, i, sum = 0;
    printf("Enter minimum: ");
    scanf("%d",&minimum);
    printf("\nEnter maximum: ");
    scanf("%d",&maximum);
    printf("\nEnter common difference: ");
    scanf("%d",&commondiff);

    printf("Sum is:\n");

    for (i = minimum; i <= maximum; i += commondiff){
        sum += i;
        printf(" %d + ", i);
    }
    printf(" = %d", sum);
    return 0;
}


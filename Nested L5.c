#include <stdio.h>

int main(){
    int x, n, i, temp;
    float ans = 1;
    printf("enter base: ");
    scanf("%d", &x);
    printf("enter power: ");
    scanf("%d", &n);
    temp = n;
    if (n < 0)
        temp = n * -1;

    for (i = 1; i <= temp; i++){
        ans = ans * x;
    }
    if (n > 0)
        printf("Ans = %.0f", ans);
    else
        printf("Ans = %.4f", 1.0 / ans);

}

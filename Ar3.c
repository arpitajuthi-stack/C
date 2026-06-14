/* Write a program that prints ALL indexes in which the largest value of array is present. */

#include<stdio.h>

int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    int max = -1;

    printf("Enter the elements of the array, separated by spaces:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        if (i == 0 || arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Indexes where the largest value (%d) appears in the array:\n", max);
    int found = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == max)
        {
            printf("%d ", i);
            found = 1;
        }
    }

    return 0;
}

/*  Write a program that reads the size and elements of an float array from user and then computes the
    average of the numbers in it and prints it. Then it should compute number of elements which are
    greater than average and prints those elements.
    */

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    float arr[n];

    printf("Enter the elements of the array, separated by spaces:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%f", &arr[i]);
    }

    float sum = 0.0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    float average = sum / n;

    printf("Average of the elements: %.2f\n", average);

    printf("Elements greater than the average: ");
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > average)
        {
            printf("%f ", arr[i]);
        }
    }

    printf("\n");

    return 0;
}

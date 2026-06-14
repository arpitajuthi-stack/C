/* Write a program that prints all the indexes in which a search key appears. */

#include<stdio.h>

int main()
{
    int n, key;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements of the array, separated by spaces:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to search for: ");
    scanf("%d", &key);

    int found = 0;

    printf("Indexes where %d appears in the array:\n", key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("%d ", i);
            found = 1;
        }
    }

    return 0;
}

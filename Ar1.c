/* Write a program that searches for a given value (called a search key) in an array and prints the first and last index in which that value appears.*/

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

    int firstIndex = -1;
    int lastIndex = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            if (firstIndex == -1)
            {
                firstIndex = i;
            }
            lastIndex = i;
        }
    }

    if (firstIndex != -1)
    {
        printf("The first occurrence of %d is at index %d\n", key, firstIndex);
        printf("The last occurrence of %d is at index %d\n", key, lastIndex);
    }
    else
    {
        printf("The value %d was not found in the array.\n", key);
    }

    return 0;
}

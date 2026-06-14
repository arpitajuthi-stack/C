/*  Write C program to read a r*c matrix A from user (r, c are user inputs) and print the
    sum of even numbers in A */

#include <stdio.h>
int main()
{
    int r, c;

    // Input the number of rows and columns
    printf("Enter the number of rows (r): ");
    scanf("%d", &r);
    printf("Enter the number of columns (c): ");
    scanf("%d", &c);

    int matrix[r][c];

    // Input the matrix elements from the user
    printf("Enter the elements of the matrix A (%d x %d):\n", r, c);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Initialize the sum of even numbers
    int sum = 0;

    // Calculate the sum of even numbers in the matrix
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (matrix[i][j] % 2 == 0)
            {
                sum += matrix[i][j];
            }
        }
    }

    // Print the sum of even numbers in the matrix
    printf("Sum of even numbers in the matrix: %d\n", sum);

    return 0;
}

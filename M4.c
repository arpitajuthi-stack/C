/* Write a C program to find sum of border elements (bold ones) of a matrix*/

#include <stdio.h>
int main()
{
    // Create variables used to store number of rows, column and sum of border elements
    int m, n, sum = 0;

    // Create a matrix of maximum 50*50 size
    int matrix[50][50];

    // Loop counter
    int i, j;

    // Take the number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &m);

    // Take the number of columns
    printf("Enter the number of columns: ");
    scanf("%d", &n);

    // Take the elements of the 2D matrix
    printf("Enter the elements of the matrix:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Loop for each row index i from 0 to m-1
    for(i = 0; i < m; i++)
    {
        // Loop for each column index j from 0 to n-1
        for(j = 0; j < n; j++)
        {
            // If the element is border element for i = 0 or i = m-1 or j = 0 or j = n-1
            if(i == 0 || i == m-1 || j == 0 || j == n-1)
            {
                // Add the ith row & jth column element with sum
                sum += matrix[i][j];
            }
        }
    }

    // Print the sum of main border elements
    printf("Sum of main border elements = %d\n", sum);
    return 0;
}

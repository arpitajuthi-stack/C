/* Write C program to read a n*n matrix A from user (n is a user input) and print the (i)
   upper left, (ii) lower right, (iii) upper right, and (iv) lower left triangle, (v) diagonal and
   (vi) reverse diagonal of A. */

#include<stdio.h>
int main()
{
    int n;

    // Input the value of n (size of the square matrix)
    printf("Enter the value of n: ");
    scanf("%d", &n);

    int matrix[n][n];

    // Input the matrix elements from the user
    printf("Enter the elements of the matrix A: \n", n, n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Print the upper left triangle of the matrix
    printf("Upper Left Triangle:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i <= j)
            {
                printf("%d ", matrix[i][j]);
            }
            else
            {
                printf("  "); // Print spaces for elements above the diagonal
            }
        }
        printf("\n");
    }

    // Print the lower right triangle of the matrix
    printf("Lower Right Triangle:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i >= j)
            {
                printf("%d ", matrix[i][j]);
            }
            else
            {
                printf("  "); // Print spaces for elements below the diagonal
            }
        }
        printf("\n");
    }

    // Print the upper right triangle of the matrix
    printf("Upper Right Triangle:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i <= j)
            {
                printf("%d ", matrix[i][j]);
            }
            else
            {
                printf("  "); // Print spaces for elements above the diagonal
            }
        }
        printf("\n");
    }

    // Print the lower left triangle of the matrix
    printf("Lower Left Triangle:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i >= j)
            {
                printf("%d ", matrix[i][j]);
            }
            else
            {
                printf("  "); // Print spaces for elements below the diagonal
            }
        }
        printf("\n");
    }

    // Print the diagonal of the matrix
    printf("Diagonal:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", matrix[i][i]);
    }
    printf("\n");

    // Print the reverse diagonal of the matrix
    printf("Reverse Diagonal:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", matrix[i][n - 1 - i]);
    }
    printf("\n");

    return 0;
}

/* Write C program to read a 3*5 matrix A from user and print the elements of the matrix
   n*A where n is a decimal number read from user. */

#include<stdio.h>
int main(void)
{
	int m[3][5];

	printf("Enter elements of matrix\n");

	for(int i = 0;i < 3;i++)
	    for(int j = 0;j < 5;j++)
	        scanf("%d",&m[i][j]);

	printf("Enter value of n\n");

	int n;

	scanf("%d",&n);

	printf("Updated matrix\n");

	for(int i = 0;i < 3;i++)
	    for(int j = 0;j < 5;j++)
	        m[i][j] = m[i][j]*n;

	for(int i = 0;i < 3;i++)
	{
	    for(int j = 0;j < 5;j++)
	        printf("%d ",m[i][j]);

	    printf("\n");
	}
	return 0;
}

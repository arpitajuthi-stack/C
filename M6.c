/*  Write a C program to compute determinant of a 3X3 matrix
*/

#include <stdio.h>
#include <math.h>
// header files

int main()
{
    int run=1;

    while(run)
    {

        int a,b,c,d,e,f,g,h,i, A;

        printf("Enter the 3X3 matrix in this order\na b c\nd e f\ng h i\n\n");

        scanf("%d %d %d",&a,&b,&c);
        scanf("%d %d %d",&d,&e,&f);
        scanf("%d %d %d",&g,&h,&i);

        // taking the matrix

        A = a*((e*i) - (f*h)) - b*((d*i) - (f*g)) + c*((d*h) - (e*g));
        // calculating the determinant

        printf("Determinant of the given matrix is %d", A);
        // printing the result

        printf("\n\nEnter 1 to run again, 0 to exit : ");
        // asking user if he/she want to run again

        scanf("%d",&run);
        printf("\n");
        // taking choice of user
    }

    return 0;
}

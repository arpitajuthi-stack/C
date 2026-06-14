/*  Write C program to count the number of capital letters and the number of small letters in an input string
    and print those numbers.   */


#include<stdio.h>
int main()
{
    int lowercase = 0, uppercase = 0, i = 0;

    char string[50];

    printf("Enter String : ");
    fgets(string, 50, stdin);

    while (string[i] != '\0')
    {

        if (string[i]>='a' && string[i]<='z')
        {
            lowercase += 1;
        }
        else if (string[i]>='A' && string[i]<='Z')
        {
            uppercase += 1;
        }

        i += 1;
    }

    printf("\nTotal number of capital letters : %d\n", uppercase);
    printf("Total number of small letters : %d\n", lowercase);

    return 0;
}

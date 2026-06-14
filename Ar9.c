/*  Write C program to check if an input string is a palindrome (e.g. “madam”, “dad”, etc.) or not.*/

#include<stdio.h>
#include<string.h>
int main()
{
    char input[100];
    int i, j;

    printf("Enter a string to check if it's a palindrome: ");
    fgets(input, sizeof(input), stdin);

    input[strlen(input) - 1] = '\0'; // Remove the newline character at the end

    int len = strlen(input);
    int isPalindrome = 1;

    for (i = 0, j = len - 1; i < j; i++, j--)
    {
        // Ignore non-alphanumeric characters
        while (!isalnum(input[i]) && i < j)
        {
            i++;
        }
        while (!isalnum(input[j]) && i < j)
        {
            j--;
        }

        if (tolower(input[i]) != tolower(input[j]))
        {
            isPalindrome = 0; // Not a palindrome
            break;
        }
    }

    if (isPalindrome)
    {
        printf("The input string is a palindrome.\n");
    }
    else
    {
        printf("The input string is not a palindrome.\n");
    }

    return 0;
}

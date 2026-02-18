#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[100], rev[100];
    int i, len;
    int palindrome = 1;

    // Input string
    printf("Enter a string: ");
    gets(str);   // read full line (with spaces)

    // Find length using built-in function
    len = strlen(str);

    // Reverse the string
    for(i = 0; i < len; i++)
    {
        rev[i] = str[len - i - 1];
    }
    rev[i] = '\0';

    // Check palindrome
    if(strcmp(str, rev) == 0)
        printf("The string is a PALINDROME.\n");
    else
        printf("The string is NOT a PALINDROME.\n");

    // Convert to uppercase using built-in function
    for(i = 0; str[i] != '\0'; i++)
    {
        str[i] = toupper(str[i]);
    }

    printf("Uppercase string: %s\n", str);

    return 0;
}

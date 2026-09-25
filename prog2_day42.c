//Q84: Convert a lowercase string to uppercase without using built-in functions.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

*/
#include <stdio.h>

int main(void)
{
    char str[200];
    int i;

    printf("Enter a lowercase string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }

    printf("Uppercase string: %s", str);
    return 0;
}

//Q91: Remove all vowels from a string.

/*
Sample Test Cases:
Input 1:
education
Output 1:
dctn

*/
#include <stdio.h>

int main(void)
{
    char str[200];
    int i, j = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    for (i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u')
            str[j++] = str[i];
    }

    str[j] = '\0';
    printf("String without vowels: %s", str);
    return 0;
}

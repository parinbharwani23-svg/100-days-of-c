//Q92: Find the first repeating lowercase alphabet in a string.

/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/

#include <stdio.h>

int main(void)
{
    char str[200];
    int i, j, found = 0;

    printf("Enter a lowercase string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] < 'a' || str[i] > 'z')
            continue;

        for (j = i + 1; str[j] != '\0' && str[j] != '\n'; j++)
        {
            if (str[i] == str[j])
            {
                printf("First repeating character: %c\n", str[i]);
                found = 1;
                break;
            }
        }

        if (found == 1)
            break;
    }

    if (found == 0)
        printf("No repeating lowercase alphabet\n");

    return 0;
}

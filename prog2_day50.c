//Q100: Print all sub-strings of a string.

/*
Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c

*/

#include <stdio.h>

int main(void)
{
    char str[200];
    int i, j, length = 0, first = 1;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    while (str[length] != '\0' && str[length] != '\n')
        length++;

    for (i = 0; i < length; i++)
    {
        for (j = i; j < length; j++)
        {
            if (first == 0)
                printf(",");
            for (int k = i; k <= j; k++)
                putchar(str[k]);
            first = 0;
        }
    }

    putchar('\n');
    return 0;
}

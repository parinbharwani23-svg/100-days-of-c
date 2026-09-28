//Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
#include <stdio.h>

int main(void)
{
    char str[200], target;
    int i, count = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    printf("Enter the character to count: ");
    scanf(" %c", &target);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] == target)
            count++;
    }

    printf("Frequency of '%c' = %d\n", target, count);
    return 0;
}

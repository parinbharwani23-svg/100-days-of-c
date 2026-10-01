//Q95: Check if one string is a rotation of another.

/*
Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation

*/
#include <stdio.h>

int main(void)
{
    char first[200], second[200];
    int i, j, len1 = 0, len2 = 0, match;

    printf("Enter the first string: ");
    if (fgets(first, sizeof(first), stdin) == NULL)
        return 1;
    printf("Enter the second string: ");
    if (fgets(second, sizeof(second), stdin) == NULL)
        return 1;

    while (first[len1] != '\0' && first[len1] != '\n') len1++;
    while (second[len2] != '\0' && second[len2] != '\n') len2++;

    if (len1 != len2)
    {
        printf("Not rotation\n");
        return 0;
    }

    match = (len1 == 0);
    for (i = 0; i < len1 && match == 0; i++)
    {
        for (j = 0; j < len2; j++)
        {
            if (first[(i + j) % len1] != second[j])
                break;
        }
        if (j == len2)
            match = 1;
    }

    if (match == 1)
        printf("Rotation\n");
    else
        printf("Not rotation\n");

    return 0;
}

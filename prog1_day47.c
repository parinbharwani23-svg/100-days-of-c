//Q93: Check if two strings are anagrams of each other.

/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
#include <stdio.h>

int main(void)
{
    char first[200], second[200];
    int count[256] = {0};
    int i, anagram = 1;

    printf("Enter the first string: ");
    if (fgets(first, sizeof(first), stdin) == NULL)
        return 1;
    printf("Enter the second string: ");
    if (fgets(second, sizeof(second), stdin) == NULL)
        return 1;

    for (i = 0; first[i] != '\0' && first[i] != '\n'; i++)
    {
        unsigned char ch = (unsigned char)first[i];
        if (ch != ' ')
        {
            if (ch >= 'A' && ch <= 'Z') ch = ch + 32;
            count[ch]++;
        }
    }

    for (i = 0; second[i] != '\0' && second[i] != '\n'; i++)
    {
        unsigned char ch = (unsigned char)second[i];
        if (ch != ' ')
        {
            if (ch >= 'A' && ch <= 'Z') ch = ch + 32;
            count[ch]--;
        }
    }

    for (i = 0; i < 256; i++)
    {
        if (count[i] != 0)
        {
            anagram = 0;
            break;
        }
    }

    if (anagram == 1)
        printf("Anagrams\n");
    else
        printf("Not anagrams\n");

    return 0;
}

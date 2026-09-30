//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>

int main()
{
    char str[100];

    int i = 0;
    int count = 0;
    int max = 0;
    int start = 0;
    int m = 0;

    printf("Enter a statement: ");
    scanf("%99[^\n]", str);

    while (str[i] != '\0')
    {
        if (str[i] != ' ')
        {
            count++;
        }
        else
        {
            if (count > max)
            {
                max = count;
                m = start;
            }
            count = 0;
            start = i + 1;
        }

        i++;
    }
    if (count > max)
    {
        max = count;
        m = start;
    }

    printf("Longest word: ");

    i = m;

    while (i < m + max)
    {
        printf("%c", str[i]);
        i++;
    }

    return 0;
}
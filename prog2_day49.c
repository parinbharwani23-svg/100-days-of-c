//Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/

#include <stdio.h>

int main(void)
{
    char name[200];
    int starts[50], ends[50], words = 0;
    int i = 0, j;

    printf("Enter the full name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
        return 1;

    while (name[i] != '\0' && name[i] != '\n')
    {
        while (name[i] == ' ' || name[i] == '\t') i++;
        if (name[i] == '\0' || name[i] == '\n') break;

        if (words < 50)
        {
            starts[words] = i;
            while (name[i] != '\0' && name[i] != '\n' && name[i] != ' ' && name[i] != '\t') i++;
            ends[words] = i;
            words++;
        }
        else
            break;
    }

    if (words == 0)
    {
        printf("No name entered\n");
        return 0;
    }

    for (j = 0; j < words - 1; j++)
        printf("%c.", name[starts[j]]);

    if (words > 1) putchar(' ');
    for (i = starts[words - 1]; i < ends[words - 1]; i++)
        putchar(name[i]);
    putchar('\n');

    return 0;
}

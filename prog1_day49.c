//Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/
#include <stdio.h>

int main(void)
{
    char name[200];
    int i = 0, atWordStart = 1;

    printf("Enter the full name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
        return 1;

    for (i = 0; name[i] != '\0' && name[i] != '\n'; i++)
    {
        if (name[i] != ' ' && name[i] != '\t' && atWordStart == 1)
        {
            printf("%c.", name[i]);
            atWordStart = 0;
        }
        else if (name[i] == ' ' || name[i] == '\t')
            atWordStart = 1;
    }

    putchar('\n');
    return 0;
}

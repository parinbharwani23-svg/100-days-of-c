//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
int main()
{
    char str[100];
    int i = 0, start = 0, end;
    char temp;

    printf("Enter a sentence: ");
    scanf("%99[^\n]", str);

    while (str[i] != '\0')
    {
        if (str[i] == ' ')
        {
            end = i - 1;
            while (start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }
            start = i + 1;
        }
        i++;
    }
    end = i - 1;

    while (start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }

    printf("Result: %s", str);

    return 0;
}
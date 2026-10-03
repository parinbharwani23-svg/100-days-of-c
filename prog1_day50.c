//Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/
#include <stdio.h>

int main(void)
{
    int day, month, year;
    const char *months[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                            "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

    printf("Enter date in dd/mm/yyyy format: ");
    if (scanf("%d/%d/%d", &day, &month, &year) != 3)
    {
        printf("Invalid date format\n");
        return 1;
    }

    if (day < 1 || day > 31 || month < 1 || month > 12 || year < 1)
    {
        printf("Invalid date\n");
        return 1;
    }

    printf("%02d-%s-%04d\n", day, months[month - 1], year);
    return 0;
}

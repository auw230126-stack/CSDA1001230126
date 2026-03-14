#include <stdio.h>
#include <stdbool.h>

bool is_leap(int year);

int main(void)
{
    int year;

    printf("Enter year: ");
    scanf("%d", &year);

    if (is_leap(year))
        printf("Leap Year\n");
    else
        printf("Not Leap Year\n");
}

bool is_leap(int year)
{
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return true;
    else
        return false;
}

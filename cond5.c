#include <stdio.h>

int ticket_price(int age, int student);

int main(void)
{
    int age, student;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Student? (1=yes, 0=no): ");
    scanf("%d", &student);

    int price = ticket_price(age, student);

    printf("Ticket price: %d\n", price);
}

int ticket_price(int age, int student)
{
    if (age < 12)
        return 50;

    else if (age <= 60)
    {
        if (student == 1)
            return 80;
        else
            return 100;
    }

    else
        return 60;
}

#include <stdio.h>

char grade(int marks);

int main(void)
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    char g = grade(marks);

    printf("Grade: %c\n", g);
}

char grade(int marks)
{
    if (marks >= 80 && marks <= 100)
    {
        return 'A';
    }
    else if (marks >= 70)
    {
        return 'B';
    }
    else if (marks >= 60)
    {
        return 'C';
    }
    else if (marks >= 50)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }
}

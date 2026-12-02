#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Your Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance");
            break;

        case 'B':
            printf("Very Good Performance");
            break;

        case 'C':
            printf("Good Performance");
            break;

        case 'D':
            printf("Average Performance");
            break;

        case 'E':
            printf("Pass");
            break;

        case 'F':
            printf("Fail");
            break;

        default:
            printf("Invalid Grade");
    }

    return 0;
}

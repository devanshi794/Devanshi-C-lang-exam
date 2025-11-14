#include <stdio.h>

int main()
{
    int marks[5];
    float sum = 0, avg;
    char grade;

    printf("\nEnter marks of 5 subjects: ");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        sum += marks[i];
    }

    avg = sum / 5;

    if (avg >= 90)
        grade = 'A';
    else if (avg >= 80)
        grade = 'B';
    else if (avg >= 70)
        grade = 'C';
    else if (avg >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Average = %.2f\n", avg);
    printf("Grade = %c\n", grade);

    return 0;
}

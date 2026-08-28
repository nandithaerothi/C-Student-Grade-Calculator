#include <stdio.h>

int main() {
    float c, maths, physics, english, chemistry;
    float total, average;

    printf("===== STUDENT GRADE CALCULATOR =====\n\n");

    printf("Enter marks for C: ");
    scanf("%f", &c);

    printf("Enter marks for Maths: ");
    scanf("%f", &maths);

    printf("Enter marks for Physics: ");
    scanf("%f", &physics);

    printf("Enter marks for English: ");
    scanf("%f", &english);

    printf("Enter marks for Chemistry: ");
    scanf("%f", &chemistry);

    total = c + maths + physics + english + chemistry;
    average = total / 5;

    printf("\n===== RESULT =====\n");
    printf("Total Marks: %.2f / 500\n", total);
    printf("Average: %.2f%%\n", average);

    if (average >= 90)
        printf("Grade: A+\n");
    else if (average >= 80)
        printf("Grade: A\n");
    else if (average >= 70)
        printf("Grade: B\n");
    else if (average >= 60)
        printf("Grade: C\n");
    else if (average >= 50)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    if (average >= 40)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

return 0;
}

#include <stdio.h>

int main() {
    int m1, m2, m3, m4, m5;
    printf("Enter 5 subject marks: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    int total = m1 + m2 + m3 + m4 + m5;
    float avg = total / 5.0;
    char grade;

    if (avg >= 90) grade = 'A';
    else if (avg >= 75) grade = 'B';
    else if (avg >= 60) grade = 'C';
    else grade = 'D';

    printf("Total: %d\nAverage: %.2f\nGrade: %c\n", total, avg, grade);

    return 0;
}


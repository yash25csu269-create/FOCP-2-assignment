#include <stdio.h>

int main() {
    float m1, m2, m3, average;

    printf("Enter marks of student 1: ");
    scanf("%f", &m1);

    printf("Enter marks of student 2: ");
    scanf("%f", &m2);

    printf("Enter marks of student 3: ");
    scanf("%f", &m3);

    average = (m1 + m2 + m3) / 3;

    printf("Average marks of the class = %.2f\n", average);

    return 0;
}

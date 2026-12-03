/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks. */
#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark: Very good\n"); break;
        case 'B': printf("Remark: Good\n"); break;
        case 'C': printf("Remark: Average\n"); break;
        case 'D': printf("Remark: Pass\n"); break;
        default:  printf("Remark: Fail\n");
    }
    return 0;
}

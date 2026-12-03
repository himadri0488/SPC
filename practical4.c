/*Take user input of name, age, and marks in three subjects and print formatted details.*/
#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter name: ");
    scanf(" %[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total: %.1f\n", total);
    return 0;
}


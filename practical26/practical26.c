/*Implement a structure for student details. Store multiple students in an array and display their information. */

#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s[3] = {
        {1, "Rohan", 88.5},
        {2, "Ananya", 92.0},
        {3, "Kabir", 79.5}
    };

    for (int i = 0; i < 3; i++) {
        printf("%d %s %.1f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}

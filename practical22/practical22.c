/*Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition. */
#include <stdio.h>

int main() {
    int marks[5] = {78, 92, 65, 88, 82};
    int total = 0, high = marks[0], low = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total = %d, Avg = %.2f, High = %d, Low = %d\n", total, total / 5.0, high, low);

    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int c[2][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}

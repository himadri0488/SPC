/*Write a program to print the following patterns: a)     * * * * * * * * * * * * * * * * * * * * * b)                *             * *          * * *        * * * *     * * * * * * * * * * *       */
#include <stdio.h>

int main() {
    int i, j, space, n = 6;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for (i = 1; i <= n; i++) {
        for (space = 1; space <= n - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

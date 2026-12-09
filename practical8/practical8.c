/*Find maximum of three numbers using ternary operator and perform type casting.*/
#include <stdio.h>

int main() {
    int a = 15, b = 42, c = 28;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Max = %d\n", max);

    int x = 5, y = 2;
    float div = (float)x / y;
    char ch = 'A';
    int ascii = (int)ch;

    printf("div = %.1f\n", div);
    printf("ascii of %c = %d\n", ch, ascii);
    printf("char of 66 = %c\n", (char)66);
    return 0;
}

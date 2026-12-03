/*Declare variables (int, float, char), constants, naming conventions, and variable scope.*/
#include <stdio.h>

int g = 10;

int main() {
    int a = 25;
    float b = 7.5;
    char c = 'A';
    const int MAX = 100;

    printf("a = %d, b = %.1f, c = %c, MAX = %d, g = %d\n", a, b, c, MAX, g);

    {
        int x = 5;
        printf("x = %d\n", x);
    }
    return 0;
}

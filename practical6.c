/*Demonstrate data types, type modifiers, sizeof() operator, and arithmetic operations.*/
#include <stdio.h>

int main() {
    short int s = 10;
    int i = 100;
    long int l = 10000L;
    unsigned int u = 50U;
    float f = 4.5f;
    double d = 9.25;

    printf("sizeof(short): %zu\n", sizeof(s));
    printf("sizeof(int): %zu\n", sizeof(i));
    printf("sizeof(long): %zu\n", sizeof(l));
    printf("sizeof(unsigned int): %zu\n", sizeof(u));
    printf("sizeof(float): %zu\n", sizeof(f));
    printf("sizeof(double): %zu\n", sizeof(d));

    printf("i + s = %d\n", i + s);
    printf("d + f = %.2lf\n", d + f);
    return 0;
}

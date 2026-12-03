/*Create  a  program to add two complex numbers using the concept of structures in C*/
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {3.5, 4.2}, c2 = {2.1, 1.8}, sum;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("%.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}

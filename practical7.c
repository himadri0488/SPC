/*Perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations.*/
#include <stdio.h>

int main() {
    int a = 10, b = 4;

    printf("a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("a > b = %d, a == b = %d\n", a > b, a == b);
    printf("(a > 5 && b < 10) = %d, !(a == b) = %d\n", (a > 5 && b < 10), !(a == b));

    a += 2;
    printf("a after += 2: %d\n", a);
    printf("++b = %d, b-- = %d\n", ++b, b--);

    printf("a & b = %d, a | b = %d, a ^ b = %d\n", a & b, a | b, a ^ b);
    return 0;
}

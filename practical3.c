/*Demonstrate macros and preprocessor directives (#define, #include) and comments.*/
#include <stdio.h>
#define PI 3.14
#define AREA(r) (PI * r * r)

int main() {
    float r = 5;
    printf("PI = %.2f\n", PI);
    printf("Area = %.2f\n", AREA(r));
    return 0;
}

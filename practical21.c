/*Experiment with auto, static, register, and extern variables. */
#include <stdio.h>

int extVar = 50;

void test() {
    auto int a = 1;
    static int s = 1;
    printf("a = %d, s = %d\n", a++, s++);
}

int main() {
    extern int extVar;
    register int r = 10;

    printf("extVar = %d, r = %d\n", extVar, r);
    test();
    test();
    test();
    return 0;
}

/*Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.*/
#include <stdio.h>

int main() {
    int a = 0, b = 1, next, i;
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    int n = 10, sum = 0;
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Even sum = %d\n", sum);

    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) goto stop;
        if (i == 9) break;
        printf("%d ", i);
    }
stop:
    printf("\n");
    return 0;
}

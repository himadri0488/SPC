/*Create a program to count the digits in a number and then print the reverse of the number also. */
#include <stdio.h>

int main() {
    int num, rem, count = 0, rev = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    while (num != 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        count++;
        num /= 10;
    }

    printf("Digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}

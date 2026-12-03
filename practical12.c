/*Create a program to check a number is Armstrong or not using for loop*/
#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, rem, digits = 0;
    double sum = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += pow(rem, digits);
    }

    if ((int)sum == num)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}

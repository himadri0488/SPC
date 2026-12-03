/*Write the following programs using switch case statement: (i)To check that an input alphabet is vowel or consonant  (ii)To check whether a number is positive, negative or zero */
#include <stdio.h>

int main() {
    char ch;
    int n;

    printf("Enter alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter number: ");
    scanf("%d", &n);

    switch (n > 0) {
        case 1:
            printf("Positive\n");
            break;
        case 0:
            switch (n < 0) {
                case 1: printf("Negative\n"); break;
                case 0: printf("Zero\n"); break;
            }
            break;
    }
    return 0;
}

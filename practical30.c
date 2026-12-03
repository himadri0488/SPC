/*Write a menu driven  program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. */
#include <stdio.h>
#include <string.h>

void revStr(char s[]) {
    int n = strlen(s);
    for (int i = 0; i < n / 2; i++) {
        char t = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = t;
    }
}

int main() {
    int ch;
    char s1[50] = "Hello", s2[50] = "World", copy[50];

    printf("1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse\n");
    scanf("%d", &ch);

    switch (ch) {
        case 1: printf("%zu\n", strlen(s1)); break;
        case 2: strcpy(copy, s1); printf("%s\n", copy); break;
        case 3: strcat(s1, s2); printf("%s\n", s1); break;
        case 4: printf("%d\n", strcmp(s1, s2)); break;
        case 5: revStr(s1); printf("%s\n", s1); break;
        default: printf("Invalid\n");
    }
    return 0;
}

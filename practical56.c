Character is Upper case or Lower case
Write a program to input a character from user and check whether the given character is in lower case or UPPER case.
#include <stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if(islower(ch)){
        printf("lower");
    }
    else if(isupper(ch)){
        printf("UPPER");
    }
    return 0;
}

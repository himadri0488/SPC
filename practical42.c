Print an Odd Number Triangle Pattern
Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers.
1
13
135
1357
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d ",&N);
    for(int i=1;i<=N;i++){
    int a=1;
        for(int j=1;j<=i;j++){
            printf("%d",a);
            a=a+2;
        }
        printf("\n");
    }
    return 0;
}

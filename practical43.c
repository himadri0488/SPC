Multiplication table ( using for loop)
Write a program to calculate the multiplication table of a number n up to m.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int m;
    int i;
    scanf("%d %d ",&n,&m);
    for(i = 1; i<=m; i++){
        printf("%d\n",n*i);
    }
    return 0;
}

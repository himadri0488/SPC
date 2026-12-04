Swap Two Numbers using XOR
Write a C program that reads two integers a and b and swaps them using the bitwise XOR operator (^). Do not use a third variable or arithmetic operators. Print the values of a and b after swapping.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b;
    scanf("%d %d ",&a,&b);
    a=a^b;
    b=b^a;
    a=a^b;
    printf("%d %d",a,b);
    return 0;
}

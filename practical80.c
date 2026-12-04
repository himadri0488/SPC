Sum of the first and the last digit of a 4 digit number
Write a program to find the sum of the first and last digit of a 4 digit number.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int first = n / 1000;
    int last = n % 10;
    int sum=first + last;
    printf("%d",sum);
    return 0;
}

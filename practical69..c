Strong Number Check
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n;
   int fact;
    int sum=0;
    scanf("%d",&n);
    int n1=n;
    while(n>0)
    {
        fact=1;
        int d=n%10;
        for(int i=1;i<=d;i++)
        {
            fact=i*fact;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(n1==sum)
    {
        printf("Strong");
    }
    else
    {
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

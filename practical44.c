Swap two variables without using a third variable
Write a program to swap the value of two variables without using a third variable.
  include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b;
    scanf("%d\n %d",&a,&b);
        int temp =a;
        a=b;
        b=temp;
    printf("%d\n%d",a,b);
    return 0;
}

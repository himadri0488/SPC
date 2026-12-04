Reverse and Original number are equal or not?
Write a program to reverse a 4 digit number and compare it to the original number.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int original,n,rev=0;
    scanf("%d",&original);
    n = original;
    while(n>0){
        rev = rev*10+ n % 10;
        n=n/10;
    }
    if(original == rev){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    return 0;
}

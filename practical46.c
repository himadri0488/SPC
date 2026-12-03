Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 #include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n,original;
    scanf("%lld ",&n);
    int reverse=0,count=0,digit;
    original = n;
    while(n>0){
        digit=n%10;
        reverse=reverse*10+digit;
        count++;
        n=n/10;
    }
    if(count == 0){
        count+=1;
    }
    printf("Reverse = %lld\n",reverse);
    printf("Digits = %d\n",count);
    if(original == reverse){
        printf("Palindrome\n");
    }
    else{
        printf("Not Palindrome\n");
    }
    return 0;
}

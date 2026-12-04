Create Simple calculator of four operations using switch case
Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case.
include <stdio.h>
int main()
{
    float num1,num2,result;
    char p ;
    scanf("%f %c %f ", &num1,&p,&num2);
    switch(p){
        case'+':
            result = num1+num2;
            break;
        case'-':
            result = num1-num2;
            break;
        case'*':
            result = num1*num2;
            break;
        case'/':
            result = num1/num2;
            break;
        default:
            return 0;
    }
    printf("%.2f",result);
    return 0;
}

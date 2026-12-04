8-bit Binary using Shift Operators
Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation, including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.
include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d ",&n);
    for(int i = 7; i>=0;i--){
        int bit=(n>>i)&1;
        printf("%d",bit);
    }
    return 0;
}

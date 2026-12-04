Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    int b[n];
    int j =0;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    j = n - 1;
    for(int i = 0; i < n; i++)
    {
        b[i] = a[j];
        j--;
    }
    for(int i = 0; i < n; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}

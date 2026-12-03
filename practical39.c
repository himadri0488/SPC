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
    int j=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
   int s=0,ed=n-1;
    while(s<ed)
    {
        int t=a[s];
        a[s]=a[ed];
        a[ed]=t;
        s++;
        ed--;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}

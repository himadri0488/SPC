Remove Duplicates from a Sorted Array
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i =0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int j =1;
    for(int i=0;i<n;i++){
    if (a[i]!= a[j-1]){
        a[j]=a[i];
        j++;
    }
    }
    printf("%d\n",j);
    for(int k =0;k<j;k++){
        if(k<0){
            printf(" ");
        }
        printf("%d ",a[k]);
    }
    return 0;
}

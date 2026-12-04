Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and their average.
  #include <stdio.h>
/* Include other headers as needed */
int main(){
    int n;
    int sum=0;
    float avg;
    scanf("%d",&n);
    int a[n];
    for(int i =0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    avg=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f",avg);
}

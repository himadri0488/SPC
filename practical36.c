Sum of Each Row
Problem Statement

Read a matrix with r rows and c columns. Print the sum of the elements of each row.

include <stdio.h>
int main()
{
    int r,c;
    scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i =0;i<r;i++){
        for(int j =0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i =0;i<r;i++){
        int sum=0;
        for(int j =0;j<c;j++){
            sum=sum+arr[i][j];
        }
        printf("Row %d: %d\n",i+1,sum);
    }
    return 0;
}

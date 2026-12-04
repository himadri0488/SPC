Alternating Number and Alphabet Triangle Pattern
1
AB
123
ABCD
12345
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,j,N;
    scanf("%d",&N);
    for(i=1;i<=N;i++){
        for(j=1;j<=i;j++){
            if(i%2!=0){
                printf("%d",j);
            }
            else{
                printf("%c",'A'+j-1);
            }
        }
        printf("\n");
    }
    return 0;
}

Print an X-Shaped Star Pattern
*   *
 * *
  *
 * *
*   *
include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf(" %d ", &n);
    for(int i=1 ; i<=n; i++){
        for(int j=1; j<=n; j++){
            if((i+j)==n+1 || i==j){
                printf("*");
            }
            else{
                if(i+j<n+1 || i>j){
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}

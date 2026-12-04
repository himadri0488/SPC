Increment-Decrement Simulation
Problem Statement
You are given an integer N. Write a C program that prints a sequence from 1 to N using the post-increment operator (i++).

The sequence must be generated inside a separate function named printSequence().

After printing the sequence, print the final value of the counter.

  #include <stdio.h>
int printSequence()
{
    int N;
    scanf("%d",&N);
    printf("Sequence:");
    for(int i=1; i<=N; i++){
        printf(" %d",i);
        }
    int count= N+1;
    printf("\nFinal Counter: %d ",count);
}
int main(){
    printSequence();
    return 0;
}

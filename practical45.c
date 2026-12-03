Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int problem,time,penalty;
    scanf("%d %d %d ", &problem, &time, &penalty);
    if(problem ==5 ){
        if(time<=90 && penalty==0){
        printf("Direct finalist");
    }
        else{
            printf("Qualified");
        }
    }
    else if(problem ==4){
        if(time<=120 && penalty<=2){
            printf("Qualified");
        }
        else{
            printf("Waitlisted");
        }
    }
    else if(problem ==3){
        if(penalty==0){
            printf("Waitlisted");
        }
        else{
            printf("Not qualified");
        }
    }
    else if(problem>=0 && problem<=2){
            printf("Not Qualified");
        }
    else{
        printf("Invalid input");
    }
    return 0;
}

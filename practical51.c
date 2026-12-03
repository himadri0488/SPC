Pass or Fail for N Students
Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

 include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,passed=0,failed=0;
    scanf("%d ",&n);
    int marks;
    for(int i = 1; i<=n; i++){
        scanf("%d ",&marks);
        if(marks>=40){
            printf("Student %d: PASS\n",i);
            passed++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            failed++;
        }
    }
    printf("Passed = %d\n",passed);
    printf("Failed = %d\n",failed);
    return 0;
}

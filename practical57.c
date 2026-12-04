Convert days into years, weeks and days
Write a C program to input number of days from user and convert it to years, weeks and days.
  #include <stdio.h>
int main()
{
    int day,year,week,days;
    scanf("%d",&day);
    year= day / 365;
    day = day % 365;
    week = day / 7;
    days = day % 7;
    printf("%d %d %d\n",year , week , days);
    return 0;
}

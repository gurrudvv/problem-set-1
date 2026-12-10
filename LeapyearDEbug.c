#include <stdio.h>

int main()
{
    int year;

    printf("enter a year: ");
    scanf("%d", &year);

    if (year % 4 == 0)
    {
        printf("leap year");
    }
    else
    {
        printf("not leap year");
    }

    return 0;
}

/* 

debug -

program checks only whether the year is divisible by 4 to determine if its a leap year

this condition is incomplete cuz years divisible by 100 (like 1900, 1800, 1700 r called century years) are not leap years 
unless they are also divisible by 400.

1900 is divisible by 4, so the program
identifies incorrectly as leap year 


*/
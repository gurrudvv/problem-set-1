#include <stdio.h>

int main()
{
    int marks;

    printf("enter your marks from 0 to 100: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("invalid input");
    }
    else if (marks >= 90)
    {
        printf("A");
    }
    else if (marks >= 80)
    {
        printf("B");
    }
    else if (marks >= 70)
    {
        printf("C");
    }
    else if (marks >= 60)
    {
        printf("D");
    }
    else if (marks >= 40)
    {
        printf("F");
    }
    else
    {
        printf("What do you even do bruh");
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int num;

    printf("enter a number: ");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("its positive number");
    }
    else if (num < 0)
    {
        printf("its negative number");
    }
    else
    {
        printf("its zero");
    }

    return 0;
}

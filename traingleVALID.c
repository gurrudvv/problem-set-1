#include <stdio.h>

int main()
{
    int a, b, c;

    printf("enter the 3 sides of the triangle: ");
    
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a)
        
    {
        printf("The triangle valid");
    }
    else
    {
        printf("The triangle invalid");
    }

    return 0;
}

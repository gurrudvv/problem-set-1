#include <stdio.h>

int main()
{
    float num1, num2;
    char symb;

    printf("enter first number: ");
    scanf("%f", &num1);

    printf("enter second number: ");
    scanf("%f", &num2);

    printf("enter the operation (+, -, *, /): ");
    scanf(" %c", &symb);

    switch (symb)
    {
        case '+':
            printf("%.2f", num1 + num2);
            break;

        case '-':
            printf("%.2f", num1 - num2);
            break;

        case '*':
            printf("%.2f", num1 * num2);
            break;

        case '/':
            if (num2 != 0)
            {
                printf("%.2f", num1 / num2);
            }
            else
            {
                printf("cant devide by zero");
            }
            break;

        default:
            printf("invalid input");
    }

    return 0;
}

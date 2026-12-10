#include <stdio.h>

int main()
{
    char ch;

    printf("enter a character in the alphabet: ");
    scanf("%c", &ch);

    if (ch == 'a' || ch == 'e' || ch == 'i' ||ch == 'o' || ch == 'u' ||


        ch == 'A' || ch == 'E' || ch == 'I' ||ch == 'O' || ch == 'U')


    {
        printf("vowel");
    }


    else if ((ch > 'a' && ch < 'z') ||
             (ch > 'A' && ch < 'Z'))

    {
        printf("it is consonant");
    }
    else
    {
        printf("invalid input");
    }

    return 0;
}


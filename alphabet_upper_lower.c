#include<stdio.h>
int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf("%c",&ch);
    if(ch >='a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("Uppercase = %c",ch);
    }
    else if(ch >='A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("Lowercase = %c",ch);
    }
    else
    {
        printf("Invalid input");
    }
    return 0;
}
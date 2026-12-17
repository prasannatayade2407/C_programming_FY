#include<stdio.h>
int main ()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if
    (num > 50 || num < 10)
    {
        printf("The number is greater than 50 or less than 10");
    }
    else
    {
        printf("The number is invalid");
    }
    return 0;
}
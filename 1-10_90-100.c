#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if
    (num >= 1 && num <= 10 || num >= 90 && num <= 100)
    {
        printf("The number is in the range of 1 to 10 or 90 to 100");
    }
    else
    {
        printf("The number is invalid");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if
    (num >= 1 && num <=100 && num % 2 == 0)
    {
        printf("The number is between 1 and 100 and even: ");
    }
    else
    {
        printf("The number is invalid");
    }
    return 0;
}
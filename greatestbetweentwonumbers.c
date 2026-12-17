#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    if
    (a>b)
    {
        printf("The first number is greater than second number");
    }
    else if
    (a<b)
    {
        printf("The first number is less than second number");
    }
    else
    {
        printf("The first number is equal to second number");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int i;
    printf("Enter a number: ");
    scanf("%d",&i);
    if(!(i == 10))
    {
        printf("The number is not equal to 10");
    }
    else
    {
        printf("The number is equal to 10");
    }
    return 0;
}
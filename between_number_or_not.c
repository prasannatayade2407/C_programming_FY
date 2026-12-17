#include<stdio.h>
int main()
{
    int i;
    printf("enter a number: ");
    scanf("%d",&i);
    if(i>10&&i<50)
    {
        printf("The number is between 10 and 50");
    }
    else
    {
        printf("try again");
    }
    return 0;
}
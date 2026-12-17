#include<stdio.h>
int main()
{
    int i,b;
    printf("Enter a number: ");
    scanf("%d", &i);
    b = i--;
    printf("value of i: %d\n",i);
    printf("value of b: %d",b);
    return 0;
}
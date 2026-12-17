#include<stdio.h>
int main()
{
    int i;
    printf("Enter a number: ");
    scanf("%d", &i);
    i = 20 % i;
    printf("Final value is: %d", i);
    return 0;
}
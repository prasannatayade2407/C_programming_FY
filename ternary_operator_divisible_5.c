#include<stdio.h>
int main()
{
    int i;
    printf("Enter a number: ");
    scanf("%d", &i);
    (i % 5 == 0)?
    printf("Number is divisible by 5\n"):
    printf("Number is not divisible by 5\n");
    return 0;
}
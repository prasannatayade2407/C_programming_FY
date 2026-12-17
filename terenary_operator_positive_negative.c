#include<stdio.h>
int main()
{
    int i;
    printf("Enter a number: ");
    scanf("%d",&i);
    (i > 0)?
    printf("%d is positive number",i):
    printf("%d is Negative number",i);
    return 0;
}
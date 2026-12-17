#include<stdio.h>
int main()
{
    int n,b;
    printf("Enter a number: ");
    scanf("%d",&n);
    b = ++n;
    printf("n = %d\n", n);
    printf("b = %d",b);
    return 0;
}
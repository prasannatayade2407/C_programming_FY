#include<stdio.h>
int main()
{
    int i,b;
    printf("Enter a number: ");
    scanf("%d", &i);
    
    b = --i;
    printf("pre-decrement: value of b: %d\n",b);
    b = i++;
    printf("post-increment: value of b: %d\n",b);
    b = --i;
    printf("pre-decrement: value of b: %d\n",b);
    b = i--;
    printf("post-decrement: value of b: %d\n",b);
    return 0;
}
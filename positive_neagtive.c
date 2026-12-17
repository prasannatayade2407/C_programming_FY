#include <stdio.h>

int main() {
    int i;
    printf("Enter a number: ");
    scanf("%d", &i);
    
    if
    (i > 0 && i % 2 == 0)
    {
        printf("The number is positive and even\n");
    } 
    else if (i > 0 && i % 2 != 0) 
    {
        printf("The number is positive and odd\n");
    }
    else if (i < 0 && i % 2 == 0) 
    {
        printf("The number is negative and even\n");
    } 
    else if (i < 0 && i % 2 != 0) 
    {
        printf("The number is negative and odd\n");
    }
    else
    {
        printf("The number is zero\n");
    }
    return 0;
}
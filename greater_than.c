#include<stdio.h>
int main ()
{
	int i;
	printf("Enter a Number: ");
    scanf("%d",&i);
    
	if(i>100)
	{
    printf("The given number is greater than 100");
    }
	else
    {
	printf("The given number is less than 100");
    }
	return 0;
}
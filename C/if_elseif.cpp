#include<stdio.h>
main()
{
	int n;
	printf("Enter any number:");
	scanf("%d",&n);
	
	if(n>0)
	{
		printf("Number is +ve");
	}
	else if(n<0)
	{
		printf("Number is -ve");
	}
	else
	{
		printf("Number is ZERO");
	}
}

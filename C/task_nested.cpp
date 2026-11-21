#include<stdio.h>
main()
{
	int n1,n2;
	printf("Enter Number1:");
	scanf("%d",&n1);
	printf("Enter Number2:");
	scanf("%d",&n2);
	
	//Nested if
	if(n1!=0 && n2!=0)
	{
		if(n1>n2)
		{
			printf("\nSum:%d",n1+n2);
		}
		else
		{
			printf("\nMul:%d",n1*n2);
		}
	}
	else
	{
		printf("Error!enter a valid number...");
	}
}

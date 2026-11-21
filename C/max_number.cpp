#include<stdio.h>
main()
{
	int n1,n2,n3;
	printf("Enter Number1:");
	scanf("%d",&n1);
	printf("Enter Number2:");
	scanf("%d",&n2);
	printf("Enter Number3:");
	scanf("%d",&n3);
	
	if(n1>n2 && n1>n3)
	{
		printf("Number1 is max");
	}
	else if(n2>n1 && n2>n3)
	{
		printf("Number2 is max");
	}
	else
	{
		printf("Number3 is max");
	}
}

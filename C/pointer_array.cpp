#include<stdio.h>
main()
{
	int x[5],i;
	for(i=0;i<5;i++)
	{
		printf("Enter any value:");
		scanf("%d",&x[i]);
	}
	for(i=0;i<5;i++)
	{
		printf("\nValue of X:%d",x[i]);
		printf("\nAddress of X:%d",&x[i]);
	}
	
}

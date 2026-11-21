#include<stdio.h>
main()
{
	char nm[100];
	printf("Enter your name:");
	//scanf("%s",&nm);
	gets(nm);
	
	//printf("\nMy name is:%s",nm);
	puts(nm);
}

#include<stdio.h>
main()
{
	char name[100];
	printf("Enter your full name:");
	//scanf("%s",&name);
	
	gets(name); //String input
	//printf("\nMy name is %s",name);
	
	puts(name); //String output
}

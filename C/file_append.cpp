#include<stdio.h>
main()
{
	char name[10];
	FILE *myfile;
	myfile=fopen("hello.txt","a");
	
	printf("Enter your name:");
	scanf("%s",&name);
	
	fprintf(myfile,"Name:%s\n",name);
}

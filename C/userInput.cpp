#include<stdio.h>
main()
{
	int id;
	char name[50], city[20];
	
	printf("Enter an ID:");
	scanf("%d",&id);
	printf("Enter your Name:");
	scanf("%s",&name);
	printf("Enter your City:");
	scanf("%s",&city);
	
	printf("\nID:%d",id);
	printf("\nName:%s",name);
	printf("\nCity:%s",city);
	
}

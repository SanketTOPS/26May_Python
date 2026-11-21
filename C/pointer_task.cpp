#include<stdio.h>
main()
{
	int id[5];
	char name[5][10];
	int n,i;
	printf("Enter number of students:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter your ID:");
		scanf("%d",&id[i]);
		printf("Enter your Name:");
		scanf("%s",&name[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("\nID:%d",id[i]);
		printf("\nAddress of ID:%d",&id[i]);
		printf("\n------------------\n");
		printf("Name:%s",name[i]);
		printf("\nAddress of Name:%d",&name[i]);
		printf("\n------------------");
	}
}

#include<stdio.h>
void getdata(int id,char name[20])
{
	printf("\nID:%d",id);
	printf("\nName:%s",name);
}
main()
{
	//getdata(101,"Sanket");
	int i,n=5;
	int id;
	char nm[20];
	for(i=1;i<=n;i++)
	{
		printf("\n\nEnter your ID:");
		scanf("%d",&id);
		printf("Enter your Name:");
		scanf("%s",&nm);
		getdata(id,nm);
	}
	
}

#include<stdio.h>
void getdata(int id,char name[20])
{
	printf("\nID:%d",id);
	printf("\nName:%s",name);
}
main()
{
	int n,i,stid;
	char stnm[20];
	printf("Enter number of stuednts:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\n-------------\n");
		printf("Enter your ID:");
		scanf("%d",&stid);
		printf("Enter your Name:");
		scanf("%s",&stnm);
		getdata(stid,stnm); //function calling
	}
}

#include<stdio.h>
struct student
{
	int id;
	char nm[10],city[10];
}st,st1; //object of struture
main()
{
	//student st;
	printf("Enter an ID:");
	scanf("%d",&st.id);
	printf("Enter your Name:");
	scanf("%s",&st.nm);
	printf("Enter your City:");
	scanf("%s",&st.city);
	
	printf("\nID:%d",st.id);
	printf("\nName:%s",st.nm);
	printf("\nCity:%s",st.city);
	
	printf("\n---------------\n");
	printf("Enter an ID:");
	scanf("%d",&st1.id);
	printf("Enter your Name:");
	scanf("%s",&st1.nm);
	printf("Enter your City:");
	scanf("%s",&st1.city);
	
	printf("\nID:%d",st1.id);
	printf("\nName:%s",st1.nm);
	printf("\nCity:%s",st1.city);
}

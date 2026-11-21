//with-without
#include<stdio.h>
int getdata()
{
	int a,b;
	printf("Enter A and B:");
	scanf("%d%d",&a,&b);
	return a+b;
}
main()
{
	int answer;
	answer=getdata();
	printf("Sum:%d",answer);
}

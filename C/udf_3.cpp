#include<stdio.h>
void getsum(int a,int b) //param. function
{
	printf("\nSum:%d",a+b);
}
main()
{
	//getsum(3,7);
	int n1,n2;
	printf("Enter N1:");
	scanf("%d",&n1);
	printf("Enter N2:");
	scanf("%d",&n2);
	
	getsum(n1,n2);
}

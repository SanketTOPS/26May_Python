#include<stdio.h>
void getsum() //define
{
	int a,b;
	printf("Enter A:");
	scanf("%d",&a);
	printf("Enter B:");
	scanf("%d",&b);
	printf("\nSum:%d",a+b);
}
main()
{
	getsum(); //calling
}

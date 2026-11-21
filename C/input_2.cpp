#include<stdio.h>
main()
{
	int a; //integer
	long int b; //long integer
	float c; //float
	char d; //char.
	char name[100]; //string
	
	printf("Enter any char:");
	scanf("%c",&d);
	
	printf("Enter any int. value:");
	scanf("%d",&a);
	
	printf("Enter any long integer value:");
	scanf("%ld",&b);
	
	printf("Enter any float value:");
	scanf("%f",&c);
	
	printf("Enter your name:");
	scanf("%s",&name);
	

	
	
	printf("\nInteger Value:%d",a);
	printf("\nLong Integer Value:%ld",b);
	printf("\nFloat Value:%f",c);
	printf("\nChar:%c",d);
	printf("\nMy name is:%s",name);
}

#include<stdio.h>
main()
{
	int x=10;
	int *ptr; //to store memory address of X
	printf("Value of X:%d",x);
	ptr=&x;
	printf("\nAddress of X:%d",ptr);
	
}

#include<stdio.h>
#include<string.h>
main()
{
	char fnm[10],lnm[10], fullname[100];
	printf("Enter your Firstname:");
	scanf("%s",&fnm);
	printf("Enter your Lastname:");
	scanf("%s",&lnm);
	//fullname=strcat(fnm,lnm);
	printf("\nFullname:%s",strcat(fnm,lnm));
	
}

#include<stdio.h>
main()
{
	FILE *myfile;
	myfile=fopen("temp.txt","w");
	fprintf(myfile,"Hello Students!"); //for file writing
}

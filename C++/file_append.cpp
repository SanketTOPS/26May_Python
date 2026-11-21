#include<iostream>
using namespace std;
main()
{
	FILE *file;
	int id,n,i;
	char name[10];
	file=fopen("stdata.txt","a");
	cout<<"Enter number of students:";
	cin>>n;
	for(i=0;i<n;i++)
	{
		cout<<"Enter an ID:";
		cin>>id;
		cout<<"Enter a Name:";
		cin>>name;
		fprintf(file,"ID:%d",id);
		fprintf(file,"\nName:%s\n",name);
	}
	
	
}

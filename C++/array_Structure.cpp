#include<iostream>
using namespace std;
struct studinfo
{
	int id;
	string name;	
}st[5]; //Array of Struct.

main()
{
	int n,i;
	cout<<"Enter number of students:";
	cin>>n;
	for(i=0;i<n;i++)
	{
		cout<<"Enter your ID:";
		cin>>st[i].id;
		cout<<"Enter your Name:";
		cin>>st[i].name;
	}
	for(i=0;i<n;i++)
	{
		cout<<"\nID:"<<st[i].id;
		cout<<"\nName:"<<st[i].name;
		cout<<"\n------------\n";
	}
}

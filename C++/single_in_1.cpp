#include<iostream>
using namespace std;
class studinfo //parent - super
{

	public:
	int id;
	string name;
	
	void getdata()
	{
		cout<<"Enter your ID:";
		cin>>id;
		cout<<"Enter your Name:";
		cin>>name;
	}
};
class result : public studinfo
{
	public:
	void printdata()
	{
		cout<<"\nID:"<<id;
		cout<<"\nName:"<<name;
	}
};
main()
{
	result rs; //object of class
	rs.getdata();
	rs.printdata();
}

#include<iostream>
using namespace std;
class studinfo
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
	
	void printdata()
	{
		cout<<"ID:"<<id;
		cout<<"\nName:"<<name;
	}	
};
main()
{
	studinfo st; //object of class
	st.getdata();
	st.printdata();
}

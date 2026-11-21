#include<iostream>
using namespace std;
struct student
{
	int id;
	string name;	
}st,st2; //object of struct.
main()
{
	//student st; //object of struct.
	cout<<"Enter an ID:";
	cin>>st.id;
	cout<<"Enter a name:";
	cin>>st.name;
	cout<<"\nID:"<<st.id;
	cout<<"\nName:"<<st.name;
	cout<<"\nEnter an ID:";
	cin>>st2.id;
	cout<<"Enter a name:";
	cin>>st2.name;
	cout<<"\nSecond ID:"<<st2.id;
	cout<<"\nSecond Name:"<<st2.name;
}

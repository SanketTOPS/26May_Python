#include<iostream>
using namespace std;
class studinfo
{
	//Method Overloading
	public:
	void getdata(int id)
	{
		cout<<"ID:"<<id;
	}
	void getdata(string name)
	{
		cout<<"\nName:"<<name;
	}
};
main()
{
	studinfo st;
	st.getdata(101);
	st.getdata("Sanket");
	
}

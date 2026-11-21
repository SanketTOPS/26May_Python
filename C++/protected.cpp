#include<iostream>
using namespace std;
class stdata
{
	protected:
	int id;
	string name;
	
	public:
	void getdata()
	{
		id=101;
		name="Sanket";
	}	
};
class result : public stdata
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
	result rs;
	rs.getdata();
	rs.printdata();
}

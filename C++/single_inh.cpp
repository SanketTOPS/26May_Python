#include<iostream>
using namespace std;
class father
{
	public:
	int car, bal;	
	void getdata()
	{
		cout<<"Enter car details:";
		cin>>car;
		cout<<"Enter bank balance details:";
		cin>>bal;
	}
};
class son : public father
{
	public:
	void printdata()
	{
		cout<<"\nCar:"<<car;
		cout<<"\nBalance:"<<bal;	
	}	
};
main()
{
	son sn;
	sn.getdata();
	sn.printdata();
}

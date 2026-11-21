#include<iostream>
using namespace std;
class sanket
{
	public:
	int sid;
	string stech;
	
	void s_getdata()
	{
		cout<<"Enter Sanket's ID:";
		cin>>sid;
		cout<<"Enter Sanket's Tech:";
		cin>>stech;
	}	
};
class nirav : public sanket
{
	public:
	int nid;
	string ntech;
	
	void n_getdata()
	{
		cout<<"Enter Nirav's ID:";
		cin>>nid;
		cout<<"Enter Nirav's Tech:";
		cin>>ntech;
	}	
};
class ashok : public nirav
{
	public:
	int aid;
	string atech;
	
	void a_getdata()
	{
		cout<<"Enter Ashok's ID:";
		cin>>aid;
		cout<<"Enter Ashok's Tech:";
		cin>>atech;
	}	
};
class tops : public ashok
{
	public:
	void printdata()
	{
		cout<<"\n-----Sanket's Info-----";
		cout<<"\nSanket's ID:"<<sid;
		cout<<"\nSanket's Tech:"<<stech;
		cout<<"\n-----Nirav's Info-----";
		cout<<"\nNirav's ID:"<<nid;
		cout<<"\nNirav's Tech:"<<ntech;
		cout<<"\n-----Ashok's Info-----";
		cout<<"\nAshok's ID:"<<aid;
		cout<<"\nAshok's Tech:"<<atech;
	}
};
main()
{
	tops tp;
	tp.s_getdata();
	tp.n_getdata();
	tp.a_getdata();
	tp.printdata();
}

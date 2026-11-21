#include<iostream>
using namespace std;
class stdata
{
	public:
	stdata(int pk)
	{
		if(pk==1234)
		{
			cout<<"Welcome!";
		}
		else
		{
			cout<<"Oops!Try again...";
		}
	}
	~stdata()
	{
		cout<<"\nGood!Now you are free...";
	}
};
main()
{
	int key;
	cout<<"Enter your passkey:";
	cin>>key;
	stdata st(key);
}

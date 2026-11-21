#include<iostream>
using namespace std;
class ATM
{
	void checkBalance()
	{
		cout<<"\nBalance Checked...!";
	}
	void dispatchCash()
	{
		cout<<"\nCash dispatchhh...!";
	}
	
	public:
	void withdraw()
	{
		checkBalance();
		dispatchCash();
		cout<<"\nWithdrawl Successfull!";
	}
};
main()
{
	ATM at;
	at.withdraw();
	
}

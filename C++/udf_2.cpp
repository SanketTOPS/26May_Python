#include<iostream>
using namespace std;
int a,b;
void getval()
{
	cout<<"Enter value of A and B:";
	cin>>a>>b;
}
void getsum()
{
	cout<<"\nSum:"<<a+b;
}
void getsub()
{
	cout<<"\nSub:"<<a-b;
}
void getmul()
{
	cout<<"\nMul:"<<a*b;
}
main()
{
	getval();
	getsum(); //func. calling
	getsub();
	getmul();
}

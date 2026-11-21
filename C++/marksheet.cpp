#include<iostream>
using namespace std;
main()
{
	int s1,s2,s3,s4,total;
	float pr;
	cout<<"Enter Subject1 Mark:";
	cin>>s1;
	cout<<"Enter Subject2 Mark:";
	cin>>s2;
	cout<<"Enter Subject3 Mark:";
	cin>>s3;
	cout<<"Enter Subject4 Mark:";
	cin>>s4;
	total=s1+s2+s3+s4;
	pr=total/4;
	cout<<"\nTotal:"<<total;
	cout<<"\nPR:"<<pr;
	
	if(pr>=70)
	{
		cout<<"\nResult:A+";
	}
	else if(pr>=60)
	{
		cout<<"\nResult:A";
	}
	else if(pr>=50)
	{
		cout<<"\nResult:B";
	}
	else if(pr>=40)
	{
		cout<<"\nResult:C";
	}
	else
	{
		cout<<"\nResult:FAIL";
	}
}

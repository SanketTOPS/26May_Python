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
	
	if(s1>=40 && s2>=40 && s3>=40 && s4>=40) //parent
	{
		if(pr>=70) //child
		{
			cout<<"\nResult:A+";
		}
		else if(pr>=60) //child
		{
			cout<<"\nResult:A";
		}
		else if(pr>=50) //child
		{
			cout<<"\nResult:B";
		}
		else if(pr>=40) //child
		{
			cout<<"\nResult:C";
		}
	}
	else
	{
		cout<<"\nResult:FAIL";
	}
}

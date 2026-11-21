#include<iostream>
using namespace std;
class studinfo
{
	public:
	int id;
	string name;	
};
class data
{
	studinfo st;
	st.id=101;
	st.name="Sanket";
	cout<<"\nID:"<<st.id;
	cout<<"\nName:"<<st.name;
}
main()
{
	
}

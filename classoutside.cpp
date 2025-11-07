#include<iostream>
using namespace std;
class add
{
	public:
		
		void add1();
		
		
};
void add::add1()
{
	    int a,b,c;
		cout<<"enter the values:";
		cin>>a>>b;
		c=a+b;
			cout<<c;
}
int main()
{
	add a1;
	a1.add1();
	return 0;
}

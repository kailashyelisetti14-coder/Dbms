#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int a,b,c,x1,x2,des,r_part,i_part;
	cout<<"enter a,b,c values:";
	cin>>a;
	cin>>b;
	cin>>c;
	des=(b*c)-(4*a*c);
	if(des>0)
	{
		cout<<"roots are real and distinct";
		x1=-b+sqrt(des)/(2*a);
		x2=-b-sqrt(des)/(2*a);
		cout<<"x1="<<x1<<endl;
		cout<<"x2="<<x2<<endl;
	}
	else if(des==0)
	{
		cout<<"roots are real and equal";
		x1=x2=-b/(2*a);
		cout<<"x1="<<x1<<endl;
		cout<<"x2="<<x2<<endl;
	}
	else if(des<0)
	{
		cout<<"roots are complex and imaginary";
		r_part=-b/2*a;
		i_part=sqrt(-des)/(2*a);
		cout<<endl<<"x1="<<r_part<<"+"<<i_part<<"i"<<endl;
		cout<<"x2="<<r_part<<"-"<<i_part<<"i"<<endl;
				
	}
	
}

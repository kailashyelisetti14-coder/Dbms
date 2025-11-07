#include<iostream>
using namespace std;
class student
{
	int marks;
	public:
		void setmarks(int m)
		{
			marks = m;
		}
		void showmarks()
		{
			cout << endl<<"marks:" << marks << endl;
		}
		void addBonus(student &s)
		{
			s.marks += 5;
			cout<<s.marks;
		}
		
};
int main()
{
	student s1,s2;
	s1.setmarks(90);
	s2.setmarks(85);
	
	s2.addBonus(s2);		
	s2.showmarks();
	s1.showmarks();
	s2.addBonus(s1);
}

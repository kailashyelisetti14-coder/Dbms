#include<fstream>
#include<iostream>
using namespace std;
int main()
{
	string s;
		ifstream file("capp.txt");
		getline(file,s);
		cout<<"tha read data from cpp.txt"<<s;
		return 0;
}
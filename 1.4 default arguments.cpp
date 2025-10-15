//1.4 default arguments
#include<iostream>
using namespace std;
void greet(string name,string message="hello")
{
	cout<<message<<","<<name<<"!"<<endl;
}
int main()
{
	greet("alice");
	greet("bob","good morning");
	return 0;
}

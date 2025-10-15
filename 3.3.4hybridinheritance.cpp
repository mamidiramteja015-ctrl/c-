// hybrid inheritance
#include<iostream>
using namespace std;
class person
{
	public:
		void speak()
		{
			cout<<"person speaks"<<endl;
		}
};
class student:public person
{
	public:
		void study()
		{
			cout<<"student is studying"<<endl;
		}
};
class employee
{
	public:
		void works()
		{
			cout<<"employee is working"<<endl;
		}
};
class workingstudent:public student,public employee
{
	public:
		void balance()
		{
			cout<<"working student balances work and study"<<endl;
		}
};
int main()
{
	workingstudent s;
	s.speak();
	s.study();
	s.works();
	s.balance();
	return 0;
	
}

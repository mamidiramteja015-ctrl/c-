//virtual base class
#include<iostream>
using namespace std;
class A
{
	public:
		void display()
		{
			cout<<"class A dispaly()"<<endl;
		}
};
class B:virtual public A
{
	void show()
	{
		cout<<"class B show()"<<endl;
	}
};
class C:virtual public A
{
	void look()
	{
		cout<<"class C look()"<<endl;
	}
};
class D:public B,public C
{
	//inhertance A virtually via both B and C to avoid duplication
};
int main()
{
	D d;
	d.display();
	return 0;
}

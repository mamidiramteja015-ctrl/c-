//outside the function
#include<iostream>
using namespace std;
class add
{
		public:
		int x=1,y=2;
		void display();
}s;
void add::display()
{
	cout<<"sum of x and y"<<x+y<<endl;
}
int main()
{
	s.display();
	return 0;
}

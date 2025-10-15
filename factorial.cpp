#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"enter an number:";
	cin>>n;
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	cout<<fact<<endl;
}

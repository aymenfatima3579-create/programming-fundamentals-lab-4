#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enter a number:";
	cin>>a;
	cout<<"Enter a number:";
	cin>>b;
	cout<<"Enter a number:";
	cin>>c;
	if(a>b>c)
	cout<<a<<"a is greater";
	else if(b>a>c)
	cout<<b<<"b is greater";
	else
	cout<<c<<"c is greater";
}

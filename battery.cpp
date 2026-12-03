#include<iostream>
using namespace std;
int main()
{
	int battery;
	cout<<"Enter your battery percentage:";
	cin>>battery;
	if(battery<=20)
	cout<<"Charging Required";
	else
	cout<<"Battery level sufficient";
}

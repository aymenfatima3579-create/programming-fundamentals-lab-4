#include<iostream>
using namespace std;
int main()
{
	int password=5678;
	string username="ABC";
	cout<<"Enter password:";
	cin>>password;
	cout<<"Enter user name:";
	if(password==5678 && username=="ABC")
	cout<<"Login successful";
}

#include<iostream>
using namespace std;
int main()
{
	int enteredPIN,predefinedPIN;
	cout<<"enter the PIN:";
	cin>>enteredPIN;
	cout<<"PredifinedPIN:";
	cin>>predefinedPIN;
	if(enteredPIN==predefinedPIN)
	cout<<"Login successful";
	else
	cout<<"Incorrect PIN";

}

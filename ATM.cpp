#include<iostream>
using namespace std;
int main()
{
	int balance;
	int withdraw;
	cout<<"Enter the balance:";
	cin>>balance;
	cout<<"Enter the amount withdraw:";
	cin>>withdraw;
	if(withdraw<=balance)
	cout<<"Transation successful";
	else 
	cout<<"Insufficient balance";
}

#include<iostream>
using namespace std;
int main()
{
	int speed;
	cout<<"Enter your internet speed in MBps:";
	cin>>speed;
	if(speed>=25)
	cout<<"suitable for HD video streaming";
	else
	cout<<"Not suitable";
}

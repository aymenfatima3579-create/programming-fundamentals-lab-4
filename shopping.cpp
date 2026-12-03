#include<iostream>
using namespace std;
int main()
{
	float shoppingamount, discount,finalamount;
	cout<<"Enter shopping ammount:";
	cin>>shoppingamount;
	if(shoppingamount>=5000)
	{
		discount=shoppingamount*0.15;
		finalamount=shoppingamount-discount;
		cout<<"discount is available:"<<discount<<endl;
		cout<<"final payable amount:"<<finalamount;
	}
	else
	{
		cout<<"No discount"<<endl;
		cout<<"final payable amount:"<<shoppingamount;
	}
}

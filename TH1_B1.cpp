#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Nhap n: ";
	cin>>n;
	int tong = 0;
	for(int i = 2; i<=n; i=i+2)
	{
		tong=tong+i;
	}
	cout<<"Tong cac so chan tu 1 den "<< n <<" = "<< tong<<endl;
	return 0;
}

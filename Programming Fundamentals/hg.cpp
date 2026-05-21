#include<iostream>
using namespace std;
int main()
{
	
	int number;
	int i=1;
	
	cout<<"enter number to construct table"<<endl;
	cin>>number;
	for(i=1;i<=10; i=i+1)
	
	{
		cout<<number<<"X"<<i<<"="<<i*number<<endl;
	
	}
}

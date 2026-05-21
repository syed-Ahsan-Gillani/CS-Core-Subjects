#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<"ENTER FIRST NUMBER a"<<endl;
	cin>>a;
	int b;
		cout<<"ENTER second NUMBER b"<<endl;
	cin>>b;
	int c;
		cout<<"ENTER THIRD NUMBER c"<<endl;
	cin>>c;
	
	switch(a,b,c)
	{
		case 'a<b<c':
		cout<<"a IS GREATER"<<endl;
		cout<<a;
		break;
			case 'b<a<c':
		cout<<"b IS GREATER"<<endl;
		cout<<b;
		break;
			case 'c<a<b':
		cout<<"c IS GREATER"<<endl;
		cout<<c;
		break;
			
	}
	
}

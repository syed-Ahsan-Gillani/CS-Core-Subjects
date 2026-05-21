#include<iostream>
using namespace std;
main()
{
	int fact=1;
	for(int i=5; i>=1 ;i--)
	{
		fact=fact*i;
	}
	cout<<"factorial="<<fact;
}

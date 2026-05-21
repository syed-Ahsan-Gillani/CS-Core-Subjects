#include<iostream>
using namespace std;
int main()
{
	cout<<"ENTER YOUR SCORE"<<endl;
	int a;
	cin>>a;
	

            
	if(a>=90)
	{
	
	cout<<"grade is A+"<<endl<<a;
}
             else if(a>=80)
{
      cout<<"grade is A"<<endl<<a;
}
              else if(a>=70)
              
{
      cout<<"grade is B"<<endl<<a;
}
              else if(a>=60)
{
       cout<<"grade is C"<<endl<<a;

}
       else if(a<50)
{
             cout<<"grade is D"<<endl<<a;
}
else if(a>=45)
{
cout<<"grade is F"<<endl<<a;
}

       return 0;
}

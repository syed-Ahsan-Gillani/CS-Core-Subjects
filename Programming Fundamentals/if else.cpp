#include<iostream>
using namespace std;
int main()
{
	cout<<"(PROGRAM TO FIND GRADES)";
	cout<<endl;
	int score;
	cout<<"EnTER YOUR SCORE TO KNOW GRADE=";
cout<<endl;
	cin>>score;
	if(score>=90 ){
		cout<<"your grade is A+";
	}
    else	 if(score>=80) 
	{
		cout<<"your grade is A";
	}
	else if(score>=70)
	{
		cout<<"your grade is B+";
	}
	else if(score>=60)
	{
		cout<<"your grade is B";
	}
	else if(score>=50)
	{
		cout<<"your grade is c";
	}
	else if(score>=40)
	{
		cout<<"your grade is F";
	}
	
	cout<<endl;
	
	
}

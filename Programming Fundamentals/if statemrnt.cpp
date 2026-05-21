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
	if(score>=90){
		cout<<"your score in A+";
	}
	else if(score>=80){
		cout<<"your score is A";
	}
	if(score>=70){
		cout<<"your score is B+";
	}
	if(score>=60){
		cout<<"your score is B";
	}
     else if(score>=40){
		cout<<"your score is F";
		
	}
	cout<<endl;
	cout<<score;
	
}

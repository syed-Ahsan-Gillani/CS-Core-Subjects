#include <iostream.h>
#include <conio.h>
void main()
{
double p, r, t, i;
clrscr();
cout<<"Enter principal amount, rate, time:"; 
cin>> p >> r >> t;
i= (p*r*t)/100;
cout<<"\n Principal Amt = Rs. " << p;
cout<<"\n Rate = " <<<r << "%";
cout << "\n Time = " << t << "yrs.";
cout<<"\n Simple Interest Amt = Rs., " << i;
getch();
}

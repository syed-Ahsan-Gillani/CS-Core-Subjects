#include <iostream>


using namespace std;  

int main()
{
    double p, r, t, i;

    cout << "Enter principal amount, rate, time:";
    cin >> p;
	cin >> r;
	cin >> t;
	

    i = (p * r * t) / 100;

   cout<<i;

  

    return 0;  
}


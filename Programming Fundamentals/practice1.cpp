#include<iostream>
using namespace std;

int main()
{
    cout << "here is your program"; 
    cout << endl;
    
    int a, b, c;

    cout << "enter 1st number";
    cin >> a;
    cout << endl;

    cout << "enter 2nd number";
    cin >> b;
    cout << endl;

    cout << "enter third number";
    cin >> c;
    cout << endl;

    if (a > b && a > c) {
        cout << "A is the largest number";
    } else if (b > a && b > c) {
        cout << "B is the largest number";
    } else {
        cout << c;
        
    }

    return 0;
}


#include<iostream>
using namespace std;

int main()
{
    int j = 6;
    int a = 0;
    
    do
    {
        int b = 1;
        do
        {
        	 b++;
            cout << "*";
           
        } while (b <= a);

        cout << endl;
        a++;
    } while (a <= j);

    cout << endl;

    return 0;
}

        
	
	



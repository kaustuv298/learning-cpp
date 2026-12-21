//to find quotient and remainder

#include<iostream>
using namespace std;

int main()
{
    int dividend, divisor,quotient,remainder;

    cout << "enter divident and divisor : ";
    cin >> dividend >> divisor;

    if(divisor!=0)
    {
        quotient = dividend/divisor;
        cout << "the quotient is : "<< quotient << endl;
        remainder = dividend%divisor;
        cout << "the remainder is : " << remainder; 
    }
    else
    {
        cout << "please do not enter divisor as 0";
    }
    return 0;
}
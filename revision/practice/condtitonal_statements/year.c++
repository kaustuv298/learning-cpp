// to check that it is a leap year or not

#include<iostream>
using namespace std;

int main()
{
    int year;
    cout << "enter a year : ";
    cin >> year;

    if(year %400 == 0 || year % 4 ==0)
    {
        cout << "leap year" ;
    }
    else if(year % 100 ==0)
        {
            cout << "not a leap year";
        }
    else
    {
        cout << "not a leap year";
    }
}
// to check number is even or odd

#include<iostream>
using namespace std;

int main()
{
    int n;

    cout << "enter a number : ";
    cin >> n;

    if(n%2 != 0)
        cout << "odd";
    else
        cout << "even";
    return 0;
}
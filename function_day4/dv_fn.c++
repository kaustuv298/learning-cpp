#include<iostream>
using namespace std;

void doubleValue(int &n);
int main()
{
    int n;

    cout << "enter a value : ";
    cin >> n;

    doubleValue(n);

    return 0;
}

void doubleValue(int &n)
{
    n *= 2;
    cout << "double the given value : "<< n;
}
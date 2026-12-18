#include<iostream>
using namespace std;

void display (const int &a)
{
    cout << "your value is : " << a;
}
int main()
{
    int n;

    cout << "enter a value : ";
    cin >> n;

    display(n);
    return 0;
}
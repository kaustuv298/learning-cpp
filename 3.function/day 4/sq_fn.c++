#include<iostream>
using namespace std;

int cube(int a);

int main()
{
    int n;

    cout << "enter a number : ";
    cin >> n;

    cout << "your entred number cube : " << cube(n);

    return 0;
}

int cube(int a)
{
    return a * a * a;
}
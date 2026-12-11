#include<iostream>
using namespace std;

int add(int a,int b);

int main()
{
    int n1,n2;
    cout << "enter a number : ";
    cin >> n1;

    cout << "enter a number : ";
    cin >> n2;

    cout << "your number sum : " << add(n1,n2);

    return 0;
}

int add(int a,int b)
{
    int result;

    result = a+b;

    return result;
}
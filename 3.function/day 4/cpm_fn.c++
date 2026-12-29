#include<iostream>
using namespace std;

int cmp(int a,int b);

int main()
{
    int n1,n2;
    cout << "enter a number : ";
    cin >> n1;

    cout << "enter a number : ";
    cin >> n2;

    cout << "greater number is : " << cmp(n1,n2);

    return 0;
}

int add(int a,int b)
{
    int result;

    if (a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
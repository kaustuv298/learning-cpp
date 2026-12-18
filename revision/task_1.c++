#include<iostream>
using namespace std;

int maximum(int c, int d)
{
    if(c > d)
    {
        return c;
    }
    else
    {
        return d;
    }
}

int main()
{
    int a, b;

    cout << "Enter two values: ";
    cin >> a >> b;

    if(a == b)
    {
        cout << "Both numbers are equal";
    }
    else
    {
        cout << "Greater number is: " << maximum(a, b);
    }

    return 0;
}
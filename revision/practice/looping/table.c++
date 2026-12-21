// to print multiplication table of any number

#include<iostream>
using namespace std;

int main()
{
    int n,result;
    cout << "enter a number for its table : ";
    cin >> n;

    for(int i=1; i<11; i++)
    {
        result = n*i;
        cout << n << " * " << i << " = " << result << endl;
    }
}
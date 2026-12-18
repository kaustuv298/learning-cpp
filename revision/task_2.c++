#include<iostream>
using namespace std;

int sum(int a)
{
    int result=0;
    for(int i=1 ; i<=a ; i++)
    {
        result +=i;
    }
    return result;
}
int main()
{
    int n;

    cout << "enter an integer : ";
    cin >> n;

    cout << "" << sum(n);
    return 0;
}
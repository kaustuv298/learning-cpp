#include<iostream>
using namespace std;

int calculate(int n1, int n2)
{
    return n1+n2;
}

int calculate(int n1, int n2, int n3)
{
    return n1+n2+n3;
}
int main()
{
    int a,b,c;

    cout << "enter two numbers : " << endl;
    cin >> a >> b;

    cout << "sum of two numbers : " << calculate(a,b);

    cout << "enter three numbers : " << endl;
    cin >> a >> b >> c;

    cout << "sum of three numbers : " << calculate(a,b,c);
    return 0;
}
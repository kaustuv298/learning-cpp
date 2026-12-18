#include<iostream>
using namespace std;

int sum(int a, int b)
{
    return a+b;
}

double sum(double a,double b,double c)
{
    return a+b+c;
}
int main()
{
    int n1,n2,n3;

    cout << "enter two values : ";
    cin >> n1 >> n2;

    cout << "" << sum(n1,n2);

    cout << "enter three values : ";
    cin >> n1 >> n2 >> n3;

    cout << "" << sum(n1,n2,n3);
    return 0;
}
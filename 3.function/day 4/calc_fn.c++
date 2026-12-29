#include<iostream>
using namespace std;

int calculate(int a, int b = 10);
int main()
{
    cout << "sum of value : " << calculate(20);
    cout << "sum of second values : " << calculate (20,30);

    return 0;
}

int calculate(int a, int b)
{
    int sum;

    sum = a+b;

    return sum;
}
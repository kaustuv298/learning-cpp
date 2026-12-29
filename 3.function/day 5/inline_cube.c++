//calculate cube through inline funtion

#include<iostream>
using namespace std;

inline int cube (int a)
{
    return a*a*a;
}
int main()
{
    int val;
    cout << "enter a value to calculate its cube : ";
    cin >> val;
    cout << "its cube is : " << cube(val);
    return 0;
}
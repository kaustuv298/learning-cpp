#include<iostream>
using namespace std;

inline int square (int a)
{
    return a*a;
}
int main()
{
    int n;

    cout << "enter a number : ";
    cin >> n;

    cout << "its square is : " << square(n) ;
    return 0;
}
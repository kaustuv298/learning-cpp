/* Write one C++ program that:
1. Accepts two integers from the user.
2. Displays their addition.
3. Displays their subtraction.
4. Displays their multiplication.
5. Displays their division.
6. Displays their remainder.*/

#include<iostream>
using namespace std;

int main()
{
    int n1,n2;

    cout << "enter two integers : ";
    cin >> n1;

    cout << "enter two integers : ";
    cin >> n2;

    cout << "\ntheir addition : " << n1+n2;
    cout << "\ntheir substraction is : " << n1-n2;
    cout << "\ntheir multiplication is : " << n1*n2;
    cout << "\ntheir division is : " << n1/n2;
    cout << "\ntheir remainder is : " << n1%n2;
    return 0;
}
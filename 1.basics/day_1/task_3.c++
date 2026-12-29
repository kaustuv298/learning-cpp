/* question 3 : Accept two numbers and display:
- Addition
- Subtraction
- Multiplication*/

#include<iostream>
using namespace std;

int main()
{
    int num1,num2;

    cout << "enter a value : ";
    cin >> num1;
    cout << "enter another value : ";
    cin >> num2;
    cout << "its addition is : " << num1+num2;
    cout << "\nits subtraction is : "<< num1-num2;
    cout << "\nits multiplication is : " << num1*num2;
    return 0;
}
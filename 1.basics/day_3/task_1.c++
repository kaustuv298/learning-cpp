//question 1:Accept an integer and check whether it is positive, negative or zero.
#include<iostream>
using namespace std;

int main()
{
    int n;

    cout << "enter a number : ";
    cin >> n;

    if(n!=0)
    {
        if(n>=0)
        {
            cout << "entred number is positive";
        }
        else
        {
            cout << "entred number is negative";
        }
    }
    else
    {
        cout << "entred number is zero";
    }
    return 0;
}
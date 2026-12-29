#include<iostream>
using namespace std;

int main()
{
    int numbers[5];

    cout << "enter 5 numbers : ";

    for(int i=0 ; i<5 ; i++)
    {
        cin >> numbers[i];
    }
    cout << "your entred numbers are : " << endl;

    for(int i=0; i<5; i++)
    {
        cout << numbers[i] << endl;
    }
    return 0;
}
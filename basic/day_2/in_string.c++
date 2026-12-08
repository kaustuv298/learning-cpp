#include<iostream>
#include<string>
using namespace std;

int main()
{
    string name;
    int age;

    cout << "enter your name : ";
    getline(cin,name);

    cout << "enter your age : ";
    cin>> age;

    cout <<"\nyour Name is : " << name;
    cout <<"\nyour age is : " << age;
    return 0;
}
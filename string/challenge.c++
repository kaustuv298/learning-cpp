#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main()
{
    string name;
    cout << "enter your full name : " ;
    getline(cin,name);

    cout << name;
    cout << "length : " << name.length();

    cout << "its first character is : " << name[0];
    cout << "its last character is : " << name[name.length() - 1];

    name[0] = toupper(name[0]);
    return 0;
}
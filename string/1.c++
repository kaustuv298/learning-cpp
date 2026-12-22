#include<iostream>
#include<string>
using namespace std;

int main()
{
    string firstname , lastname ;

    cout << "enter your first name : " << endl;
    cout << "enter your last name : " << endl;
    cin >> firstname >> lastname;
    string fullname = firstname + " " + lastname;

    cout << endl;
    cout << "full name : " <<fullname;
    cout << "total characters : " << fullname.length();
    return 0;
}
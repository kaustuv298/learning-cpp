#include<iostream>
#include<string>
using namespace std;

int main()
{
string fullname;

cout << "Enter your full name: ";
getline(cin, fullname);

cout << "Full name: " << fullname << endl;
cout << "Total characters: " << fullname.length();
}
//find vowels and consonents

#include<iostream>
using namespace std;

int main()
{
    char x;

    cout << "enter a charactetr : ";
    cin >> x;
    if(x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u' || x == 'A' || x == 'E' || x == 'I' || x == 'O' || x == 'U' )
    cout << "vowel";
    else
    cout << "consonents";
    return 0;
}
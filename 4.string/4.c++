#include<bits/stdc++.h>
using namespace std;

int main()
{
    string word;
    cout << "enter a word : ";
    cin >> word;

    cout << "its first character is : " << word[0];
    cout << "its last character is :" << word[word.length() -1];
    cout << "its length is : " << word.length();
    return 0;
}
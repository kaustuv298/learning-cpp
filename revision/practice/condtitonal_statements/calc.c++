// basic calculator

#include<iostream>
using namespace std;

int main()
{
    int n1,n2,result;
    cout<<"enter 2 number : ";
    cin >> n1 >> n2;

    char ope;
    cout << "enter a operator : ";
    cin >> ope;

    switch(ope)
    {
        case '+' :
        result = n1+n2;
        break;

        case '-' :
        result = n1-n2;
        break;

        case '*' :
        result = n1*n2;
        break;

        case '/' :
        result = n1/n2;
        break;

        default :
        cout << "enter correct operator";
        break;
    }

    cout << "" << result;
    return 0;
}
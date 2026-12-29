#include<iostream>
using namespace std;

class bank
{
    private : 
    int balance = 5000;

    public : 
    friend void showbalance(bank b);
};

void showbalance(bank b)
{
    cout << "your balance is : " <<b.balance;
}

int main()
{
    bank s1;
    showbalance(s1);
    return 0;
}
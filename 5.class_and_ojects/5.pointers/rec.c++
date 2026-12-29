#include<iostream>
using namespace std;

class rectangle
{
    public : 
    float length =10 ,breadth=20;
};

float rectangle :: *ptr = &rectangle :: length;

int main()
{
    rectangle r1;
    cout << "your length is : " <<  r1.*ptr;
    return 0;
}
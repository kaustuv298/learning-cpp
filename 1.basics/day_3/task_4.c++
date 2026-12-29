//question 4:Write a C++ program using a while loop to calculate the sum of numbers from 1 to 10.
#include<iostream>
using namespace std;
int main()
{
    int n=1,sum=0;

    while (n<=10)
    {
        sum +=n;
        n++;
    }
    
    
    cout << "sum : " << sum;
    return 0;
}
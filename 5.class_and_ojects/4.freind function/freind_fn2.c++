#include<iostream>
using namespace std;

class B;
class A
{
    private:
    int x = 15;

    public:
    friend void sum(A,B);
};

class B
{
    private:
    int y = 25;

    friend void sum(A,B);
};

void sum(A s1,B s2)
{
    int sum;
    sum = s1.x + s2.y;
    cout << "sum = " << sum;
}

int main()
{
    A j1;
    B j2;
    sum(j1,j2);
    return 0;
}
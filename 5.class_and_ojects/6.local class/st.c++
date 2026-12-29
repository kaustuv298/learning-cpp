#include<iostream>
using namespace std;

int x =100;

void display()
{
    class test
    {
        public:
        void show()
        {
            cout << x;
        }
    };

    test t1;
    t1.show();
}

int main()
{
    display();
    return 0;
}
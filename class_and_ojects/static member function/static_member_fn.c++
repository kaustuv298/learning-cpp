#include<iostream>
using namespace std;

class counter
{
    public:
    static int count;
    static void increment();
    static void display();
};

int counter :: count = 0;
 
void counter :: increment()
{
    counter :: count++;
}

void counter :: display()
{
    cout << "count : " << counter :: count;
}

int main()
{
    counter :: increment();
    counter :: increment();
    counter :: increment();
    counter :: display();
    return 0;
}
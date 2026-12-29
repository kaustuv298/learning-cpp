#include<iostream>
using namespace std;

class rectangle
{
    private :
    int length , breadth;

    public:
    rectangle(float l, float b)
    {
        length = l;
        breadth = b;
    }
    void calculatearea()
    {
        float area;
        area = length * breadth;
        cout << "area of rectangle is : " << area << endl;
    }
};

int main()
{
    rectangle r1(10,5);
    r1.calculatearea();
    rectangle r2(8,4);
    r2.calculatearea();
    return 0;
}
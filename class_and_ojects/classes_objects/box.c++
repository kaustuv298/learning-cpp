#include<iostream>
using namespace std;

class box
{
    private :
    float length,breadth,height;

    public:
    box();
    box(float l , float b, float h);
    void calclulatevolume();
};

box :: box()
{
    length = 1.0;
    breadth =1.0;
    height = 1.0;
}

box :: box(float l , float b, float h)
{
    length =l;
    breadth =b;
    height =h;
}
void box :: calclulatevolume()
{
    float volume;
    volume = length * breadth * height;
    cout << "volume of box is : " << volume << endl;
}

int main()
{
    box b1;
    box b2(2,3,4);

    b1.calclulatevolume();
    b2.calclulatevolume();
    return 0;
}
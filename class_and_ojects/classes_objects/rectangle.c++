#include<iostream>
using namespace std;

class rectangle
{
    private :
    float length,breadth;

    public:
    void getdata();
    void calculatearea();
};
void rectangle::getdata()
{
    cout << "enter length of rectangle :";
    cin >> length;
    cout << "enter breadth of rectangle : ";
    cin >> breadth;
}
void rectangle::calculatearea()
{
    float area;
    area = length * breadth;
    cout << "area of rectangle is : " <<area;
}
int main()
{
    rectangle r1;
    r1.getdata();
    r1.calculatearea();
    return 0;
}
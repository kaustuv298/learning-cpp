//to calculate area of rectangle and sqaure using funtion overloading

#include<iostream>
using namespace std;

int area(int length, int breadth)
{
    return length * breadth;
}

int area(int side)
{
    return side * side;
}

int main()
{
    int a,b,side1;
    cout << "enter length and breadth of rectangle : ";
    cin >> a >> b;
    cout << "area of recatngel : " << area(a,b) << endl;
    
    cout << "enter side of square : "; 
    cin >> side1 ;
    cout <<"the are of square is : " << area(side1);
    return 0;
}
#include<iostream>
using namespace std;

class student
{
    public:
    static int count;
    static void display();

    student()
{
    count++;
}

~student()
{
    count--;
}
};

int student :: count = 0;

void student :: display()
{
    cout << "current students : " << student :: count << endl;
}

int main()
{
    student s1,s2;
    student ::display();
    {
        student s3;
        student :: display();
    }
    student :: display();
    return 0;
}

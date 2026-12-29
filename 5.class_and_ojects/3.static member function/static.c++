#include<iostream>
using namespace std;

class student
{
    public:
    static int count;
};

int student :: count =0;

int main()
{
    student s1,s2,s3;
    s1.count++;
    s2.count++;
    s3.count++;

    cout << "total students : " << student::count;
    return 0;
}
#include<iostream>
using namespace std;

class student
{
    public:
    student()
    {
        cout << "student object created" << endl;
    }
    ~student()
    {
        cout << "student object destroyed" <<endl;
    }
};

int main()
{
    student s1;
    cout << "inside main function" << endl;
    return 0;
}
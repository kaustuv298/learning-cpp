#include<iostream>
#include<string>
using namespace std;

class student
    {
        public:
        string name;
        int rollnumber;
        float marks;
    };

int main()
{
    student student1;

    cout << "enter student name : ";
    getline(cin,student1.name);
    cout << "enter rollnumber name : ";
    cin >> student1.rollnumber;
    cout << "enter marks name : ";
    cin >> student1.marks;
    cout << endl;
    cout << "student name is : " << student1.name << endl;
    cout << "student roll number is : " << student1.rollnumber << endl;
    cout << "student marks is : " << student1.marks << endl;
    return 0;
}
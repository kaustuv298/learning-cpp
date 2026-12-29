//question 2:Accept marks and display a grade: A (90+), B (75–89), C (60–74), D (below 60).
#include<iostream>
using namespace std;

int main()
{
    int marks;

    cout << "enter marks : ";
    cin >> marks;

    if(marks!=0)
    {
        if(marks >= 90)
        {
            cout << "grade = 'A' ";
        }
        else if(marks >=75)
        {
            cout << "grade = 'B' ";
        }
        else if(marks >= 60)
        {
            cout << "grade = 'c' ";
        }
        else if(marks <60)
        {
            cout << "grade = 'D' ";
        }
    }
    else
    {
        cout << "marks = 0"; 
    }
}
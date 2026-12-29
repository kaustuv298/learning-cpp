#include<iostream>
using namespace std;

class employee
{
    private :
    float salary;
    int employeeID;

    public:

    void setdetails()
    {
        cout << "enter employeeID : ";
        cin >> employeeID;
        cout << "enter salary : ";
        cin >> salary;
    }
    void displaydetails()
    {
        cout << "employeeID name is : " << employeeID << endl;
        cout << "salary : " << salary;
    }
};
int main()
{
    employee emp1;
    emp1.setdetails();
    emp1.displaydetails();
    return 0;
}
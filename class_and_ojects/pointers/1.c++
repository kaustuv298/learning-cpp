#include<iostream>
using namespace std;

class employee
{
    public:
    int id,salary;
};

int employee :: *ptr = &employee :: salary;

int main()
{
    employee s1;
    s1.id=101;
    s1.salary=45000;

    cout << "salary : " << s1.*ptr;
    return 0;
}
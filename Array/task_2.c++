/*1. Takes five integers from the user.
2. Finds the largest number.
3. Finds the smallest number.
4. Displays both results.
*/

#include<iostream>
using namespace std;

int main()
{
    int num[5], max, min;

    // to take array input from user
    cout << "enter 5 integers value : " << endl;
    for(int i=0; i<5; i++)
    {
        cin >> num[i];
    }

    max = num[0];
    min = num[0];
    
    //to find max value
    for(int i=0 ;i<5; i++)
    {
        if(max <num[i])
        {
            max = num[i];
        }
    }
    cout << "max value is : " << max <<endl;

    //to find min value
    for(int i=0 ;i<5; i++)
    {
        if(min>num[i])
        {
            min = num[i];
        }
    }
    cout << "min value is : " << min << endl;
    return 0;
}
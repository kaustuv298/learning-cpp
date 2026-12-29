/*1. Declare an integer array of size 5.
  2. Take five numbers from the user using a for loop.
  3. Calculate the sum of all five numbers using another for loop.
  4. Display the final sum.
*/
#include<iostream>
using namespace std;

int main()
{
    int num[5],result=0;

    cout << "entred 5 numbers : "<< endl;

    for(int i=0; i<5; i++)
    {
        cin >> num[i];
    }

    for(int i=0; i<5; i++)
    {
        result += num[i];
    }

    cout << "your final sum is : " << result;
    return 0;
}
/*
1. Take six numbers from the user instead of initializing them directly.
2. Use nested loops to store the numbers.
3. Calculate the sum of all six numbers.
4. Display the sum.
*/

#include<iostream>
using namespace std;

int main()
{
    int num;

    //takeing array input from user
    cout << "enter 6 numbers : " << endl;
    int numb[2][3],sum=0;
    for(int i=0 ; i<2 ;i++)
    {
        for(int j=0 ; j<3 ;j++)
        {
            cin >> numb[i][j];
            sum +=numb[i][j];
        }
        cout << endl;
    }

    cout << "your array sum is : " << sum;
    return 0;
}
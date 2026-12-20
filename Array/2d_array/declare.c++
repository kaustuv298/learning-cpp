#include<iostream>
using namespace std;
int main(){
int marks[2][3] = {
    {80, 90, 70},
    {85, 75, 95}
  };
  for(int i=0 ; i<2; i++)
  {
    for (int j=0; j<3; j++)
    {
        cout << marks[i][j] << " ";
    }
    cout << endl;
  }
}
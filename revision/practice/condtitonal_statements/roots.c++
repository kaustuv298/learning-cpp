#include <bits/stdc++.h>
using namespace std;

void roots(double a, double b, double c) {
    if (a == 0) {
        cout << "Not a quadratic equation" << endl;
        return;
    }

    double d = b * b - 4 * a * c;

    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2.0 * a);
        double r2 = (-b - sqrt(d)) / (2.0 * a);
        cout << "Roots are real and different: " << r1 << ", " << r2 << endl;
    } 
    else if (d == 0) {
        double root = -b / (2.0 * a);
        cout << "Roots are real and same: " << root << endl;
    } 
    else {
        double realPart = -b / (2.0 * a);
        double imagPart = sqrt(-d) / (2.0 * a);
        cout << "Roots are complex: " << realPart << " + i" << imagPart << ", " << realPart << " - i" << imagPart << endl;
    }
}

int main() {
    double n1, n2, n3;
    cout << "Enter 3 values of quadratic equation (a, b, c): ";
    cin >> n1 >> n2 >> n3;
    
    roots(n1, n2, n3);
    
    return 0;
}

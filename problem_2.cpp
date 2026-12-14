//Write a C++ program to input five values of different data types (int, long, char, float, and double)
//and display them in separate lines.

#include <bits/stdc++.h>

using namespace std;

int main() {
    int a;
    long b;
    char c;
    float d;
    double e;

    cin >> a >> b >> c >> d >> e;

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    cout << fixed << setprecision(3) << d << endl;
    cout << fixed << setprecision(9) << e << endl;

}

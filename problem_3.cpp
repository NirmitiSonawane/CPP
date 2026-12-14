//Write a C++ program to input an integer between 1 and 9 and print its corresponding
//number in words. If the entered number is greater than 9, print "Greater than 9".

#include <bits/stdc++.h>

using namespace std;

int main() {
    int a;
    cin >> a;
    if (a == 1) {
        cout << "one";
    }
    else if (a == 2) {
        cout << "two";
    }
    else if (a == 3) {
        cout << "three";
    }
    else if (a == 4) {
        cout << "four";
    }
    else if (a == 5) {
        cout << "five";
    }
    else if (a == 6) {
        cout << "six";
    }
    else if (a == 7) {
        cout << "seven";
    }
    else if (a == 8) {
        cout << "eight";
    }
    else if (a == 9) {
        cout << "nine";
    }
    else {
        cout << "Greater than 9";
    }
    return 0;
}

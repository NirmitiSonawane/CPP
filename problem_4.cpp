/* Write a C++ program to print the numbers from a to b according to the following conditions:
 1. Read two integers a and b from the user.
 2. If a number is between 1 and 9 (inclusive), print its English word representation (e.g., 1 → one, 2 → two, etc.).
 3. If a number is greater than 9 and even, print "even".
 4. If a number is greater than 9 and odd, print "odd".*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    string words[] = {
        "zero",
        "one",
        "two",
        "three",
        "four",
        "five",
        "six",
        "seven",
        "eight",
        "nine"
    };

    for (int i = a; i <= b; i++) {
        if (i >= 1 && i <= 9) {
            cout << words[i] << endl;
        }
        else if (i > 9 && i % 2 == 0) {
            cout << "even" << endl;
        }
        else {
            cout << "odd" << endl;
        }

    }
    return 0;
}

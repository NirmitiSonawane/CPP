// Write a C++ program to read an array of n integers and print its elements in reverse order.

#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;

    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Print array in reverse order
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}

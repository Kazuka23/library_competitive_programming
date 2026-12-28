#include <iostream>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;

    while(true) {
        if (k != 0) {
            k = k - 1;
            if (n % 10 != 0) {
                    n = n - 1;
            } else if (n % 10 == 0) {
                n = n / 10;
            }
        } else if (k == 0) {
            break;
        }
    }
    cout << n;
}

// https://codeforces.com/problemset/problem/977/A
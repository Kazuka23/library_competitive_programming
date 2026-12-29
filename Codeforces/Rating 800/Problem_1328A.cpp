#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int sisa = a % b;
        if (sisa == 0) cout << 0 << "\n";
        else cout << b - sisa << "\n";
    }
}

// https://codeforces.com/problemset/problem/1328/A

#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int k, r;
    cin >> k >> r;
 
    for (int x = 1; x <= 10; x++) {
        int rem = (x * k) % 10;
        if (rem == 0 || rem == r) {
            cout << x << endl;
            break;
        }
    }
 
    return 0;
}
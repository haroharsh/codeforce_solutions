#include <bits/stdc++.h>
#define nl '\n'
using namespace std;
 
void solve() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;
 
    bool border = (x == 1 || x == n || y == 1 || y == m);
    bool cell = (n % 2 == 0 || m % 2 == 0);
 
    if (border || cell) {
        cout << "Alice" << nl;
    } 
    else {
        cout << "Bob" << nl;
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
        cin >> n;
        long long a[n];
        for (int i = 0; i < n; i++) cin >> a[i];
 
        sort(a, a + n);
        long long max_number = a[n - 1];
        long long min_number = a[0];
        if (max_number == min_number) {
            cout << "NO" << endl;
        }
        else {
            cout << "YES" << endl;
            cout << max_number << " ";
            for (int i = 0; i < n - 1; i++) cout << a[i] << " ";
            cout << endl;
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
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
        cin >> n;
        long long a[n];
        for (long long i = 0; i < n; i++)
            cin >> a[i];
 
        long long operations_count = 0;
 
        for (long long i = 0; i < n - 1; i++)
        {
            if ((a[i] % 2) == (a[i + 1] % 2)) // 1
                operations_count++;
        }
        cout << operations_count << endl;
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
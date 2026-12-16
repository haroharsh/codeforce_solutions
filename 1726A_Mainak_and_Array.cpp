#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    if (n == 1) {
        cout << 0 << '\n';
        return;
    }
 
    long long answer = arr[n - 1] - arr[0];
 
    // Keep arr[0] fixed, rotate arr[1..n-1]
    for (int i = 1; i < n; i++) {
        answer = max(answer, arr[i] - arr[0]);
    }
    // Keep arr[n-1] fixed, rotate arr[0..n-2]
    for (int i = 0; i < n - 1; i++) {
        answer = max(answer, arr[n - 1] - arr[i]);
    }
    // Rotate the entire array
    for (int i = 0; i < n - 1; i++) {
        answer = max(answer, arr[i] - arr[i + 1]);
    }
 
    cout << answer << '\n';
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
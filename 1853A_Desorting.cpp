#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int mini = INT_MAX;
    for (int i = 0; i < n - 1; i++) {
        if(arr[i] > arr[i+1]) {
            cout << 0 << endl;
            return;
        }
        else {
            mini = min(mini, (arr[i+1] - arr[i]));
        }
    }
    cout << (mini / 2) + 1 <<endl;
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
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int ers = 0;
    for (int k = 0; k < n; ++k) {
        int l = 0, r = k - 1;
        while (l <= r) {
            int sum = arr[l] + arr[r];
            if (sum == arr[k]) {
                ers++;
                break;
            } 
            else if (sum < arr[k]) {
                l++;
            } 
            else {
                r--;
            }
        }
    }
 
    cout << ers << endl;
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
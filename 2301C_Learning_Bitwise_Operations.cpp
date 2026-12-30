#include <bits/stdc++.h>
#define nl '\n'
using namespace std;
 
int freq[1 << 20];
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int keep = 0, ans = 0;
 
    for (int b = 19; b >= 0; b--) {
        int cand = keep | (1 << b);
        bool ok = false;
 
        for (int x : arr) {
            if (++freq[x & cand] >= k) {
                ok = true;
                break;
            }
        }
 
        for (int x : arr) {
            freq[x & cand] = 0;
        }
 
        if (ok) {
            keep = cand;
        }
        else {
            ans |= (1 << b);
        }
    }
 
    cout << ans << nl;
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
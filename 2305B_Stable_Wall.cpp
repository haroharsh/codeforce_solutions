#include <bits/stdc++.h>
#define nl '\n'
using namespace std;
 
void solve() {
    int n, m;
    cin >> n >> m;
 
    vector<pair<int, string>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].second;
        arr[i].first = count(arr[i].second.begin(), arr[i].second.end(), '#');
    }
 
    sort(arr.begin(), arr.end(), [](const auto& a, const auto& b) {
        return a.first < b.first;
    });
 
    for (int i = 0; i + 1 < n; ++i) {
        const string& top = arr[i].second;
        const string& bot = arr[i + 1].second;
        
        for (int j = 0; j < m; ++j) {
            if (top[j] == '#' && bot[j] == '.') {
                cout << "NO" << nl;
                return;
            }
        }
    }
 
    cout << "YES" << nl;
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
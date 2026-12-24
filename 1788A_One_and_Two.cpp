#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
    int total = 0;
 
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
 
        if(arr[i] == 2)
            total++;
    }
 
    if(total % 2 != 0) {
        cout << -1 << endl;
        return;
    }
 
    int cnt = 0;
 
    for(int i = 0; i < n - 1; i++) {
        if(arr[i] == 2)
            cnt++;
 
        if(cnt == total / 2) {
            cout << i + 1 << endl;
            return;
        }
    }
 
    cout << -1 << endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--) {
        solve();
    }
 
    return 0;
}
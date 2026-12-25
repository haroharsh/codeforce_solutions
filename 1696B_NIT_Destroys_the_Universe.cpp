#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int count = 0;
 
    for(int i = 0; i < n; i++) {
        if(arr[i] != 0 && (i == 0 || arr[i-1] == 0)) {
            count++;
        }
    }
 
    cout << min(count, 2) << endl;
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
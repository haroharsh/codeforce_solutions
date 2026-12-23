#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    int curr = 0;
    int maxi = 0;
    for(int i = 0; i < n; i++) {
        int x; 
        cin >> x;
        if(x == 0) {
            curr++;
            maxi = max(maxi,curr);
        }
        else {
            curr = 0;
        }
    }
    cout << maxi << endl;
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
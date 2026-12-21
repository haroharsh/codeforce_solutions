#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, k, x;
    cin >> n >> k >> x;
 
    vector<int> res;
 
    if(x != 1) {
        while(n > 0) {
            res.push_back(1);
            n--;
        }
    }
    else {
        if(k == 1) {
            cout << "NO\n";
            return;
        }
 
        if(n % 2 != 0) {
            if(k < 3 || n < 3) {
                cout << "NO\n";
                return;
            }
 
            res.push_back(3);
            n -= 3;
        }
 
        while(n > 0) {
            res.push_back(2);
            n -= 2;
        }
    }
 
    cout << "YES\n";
    cout << res.size() << "\n";
 
    for(int i : res) {
        cout << i << " ";
    }
 
    cout << "\n";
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
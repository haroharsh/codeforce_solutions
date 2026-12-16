#include <bits/stdc++.h>
using namespace std;
 
void solve(vector<int> &arr, int k) {
    vector<int> sorted = arr;
    sort(sorted.begin(),sorted.end());
 
    if(sorted == arr || k > 1) cout << "YES"<<endl;
    else cout << "NO" <<endl;
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;
 
        vector<int> arr(n);
        for(int i = 0; i < n; i++) cin >> arr[i];
        
        solve(arr,k);
    }
    return 0;
}
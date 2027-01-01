#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        bool seen[26] = {false};
        int balloons = 0;
 
        for (char c : s) {
            if (!seen[c - 'A']) {
                seen[c - 'A'] = true;
                balloons += 2;
            } 
            else {
                balloons += 1;
            }
        }
 
        cout << balloons << endl;
    }
 
    return 0;
}
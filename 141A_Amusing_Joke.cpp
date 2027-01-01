#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string guest, host, pile;
    cin >> guest >> host >> pile;
 
    string combined = guest + host;
    sort(combined.begin(), combined.end());
    sort(pile.begin(), pile.end());
 
    cout << (combined == pile ? "YES" : "NO");
    return 0;
}
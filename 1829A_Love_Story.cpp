#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    const string target = "codeforces";
 
    while (t--) {
        string s;
        cin >> s;
        int diff = 0;
        for (int i = 0; i < 10; i++) {
            if (s[i] != target[i]) {
                diff++;
            }
        }
        cout << diff << endl;
    }
 
    return 0;
}
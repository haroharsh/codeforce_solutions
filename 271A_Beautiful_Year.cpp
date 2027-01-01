#include <bits/stdc++.h>
using namespace std;
 
bool hasDistinctDigits(int y) {
    int a = y / 1000;
    int b = (y / 100) % 10;
    int c = (y / 10) % 10;
    int d = y % 10;
    return a != b && a != c && a != d && b != c && b != d && c != d;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int y;
    cin >> y;
 
    while (true) {
        y++;
        if (hasDistinctDigits(y)) {
            cout << y << endl;
            break;
        }
    }
 
    return 0;
}
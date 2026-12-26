#include <bits/stdc++.h>
#define nl '\n'
#define sp ' '
#define ll long long
using namespace std;
bool odd(ll num) { return ((num & 1) == 1); }
 
void solve(){
	ll n;
	cin>>n;
 
	if(odd(n))
		cout<<-1<<nl;
	else{
		n = n/2;
		if(n == 1)
			cout<<-1<<nl;
		else
			cout<<(n/3 + (n%3 != 0 ? 1: 0))<<sp<<n/2<<nl;
	}
		
 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
 
	int t=1;
	cin>>t;
	while(t--)
		solve();
}
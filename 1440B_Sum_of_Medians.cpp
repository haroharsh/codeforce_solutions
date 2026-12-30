#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
#define ll long long
void solve(){
	int n,k;
	cin>>n>>k;
 
	vector<int> arr(n*k);
	for(int i=0; i<arr.size(); i++)
		cin>>arr[i];
		
	ll ans = 0;
	int i=n*k;
	while(k--){
		i = i - (n/2 + 1);
		ans += arr[i];
	}
	cout<<ans<<nl;
 
}
 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
 
	int t=1;
	cin>>t;
	while(t--)
		solve();
}
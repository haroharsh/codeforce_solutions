#include <bits/stdc++.h>
#define ll long long
#define nl '\n'
using namespace std;
void solve(){
	
	ll a,b,c;
	cin>>a>>b>>c;
 
	bool yes = false;
 
	if((2*b-c)%a == 0)
		if( (2*b-c)/a > 0){
			yes = true;
		}
 
	if((c+a)%(2*b) == 0){
		yes = true;
	}
 
	if((2*b-a)%c == 0){
		if((2*b - a)/c > 0){
			yes = true;
		}
	}
	if(a == b && b==c)
		yes = true;
 
	if(yes)cout<<"Yes"<<nl;
	else cout<<"No"<<nl;
 
}
 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
 
	int t=1;
	cin>>t;
	while(t--)
		solve();
}
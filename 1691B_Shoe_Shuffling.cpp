#include<bits/stdc++.h>
#define sp " "
#define nl '\n'
using namespace std;
void solve(){
	int n;
	cin>>n;
	vector<int> shoe_sz(n);
	for(int i=0; i<n; i++) {
		cin>>shoe_sz[i]; 
	}
 
	vector<int> shuffling(n);
	for(int i=0; i<n; i++) {
		shuffling[i] = i+1;
	}
 
 
	int i=0;
	while(i<n){
		int cur_sz = shoe_sz[i];
		int start = i;
		int end = i;
		while(end < n && shoe_sz[end] == cur_sz) {
		    end++;
		}
 
		if(start == end - 1){
			cout<<"-1"<<nl;
			return;
		}
		rotate(shuffling.begin()+start, shuffling.begin()+start+1, shuffling.begin()+end);
		i=end;
	}
	for(auto s:shuffling) {
	    cout<<s<<sp;
	}
	cout<<nl;
 
}	
 
 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
 
	int t=1;
	cin>>t;
	while(t--)
		solve();
}
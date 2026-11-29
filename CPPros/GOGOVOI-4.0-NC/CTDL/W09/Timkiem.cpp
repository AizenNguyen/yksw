#include<iostream>
#include<map>
#include<bitset>
using namespace std;
bitset<1000006> freq_arr;
int n,q,x;
void solve_freq_arr(){
	for(int i=1;i<=n;i++){
		cin>>x;
		freq_arr[x]=1;
	}
	cin>>q;
	while(q--){
		cin>>x;
		if(freq_arr[x]) cout<<"YES\n";
		else cout<<"NO\n";
	}
}
void solve_freq(){
	map<int,int> freq;
	for(int i=1;i<=n;i++){
		cin>>x;
		freq[x]=1;
	}
	cin>>q;
	while(q--){
		cin>>x;
		if(freq[x]==1) cout<<"YES\n";
		else cout<<"NO\n";
	}
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	//solve_freq_arr();
	solve_freq();
}
#include<iostream>
#include<algorithm>
#include<bitset>
using namespace std;
bitset<1000006> freq_arr;
int n,m;
void solve(){
	int x,nm=n+m;
	for(int i=1;i<=nm;i++){
		cin>>x;
		freq_arr[x]=1;
	}
	for(int i=freq_arr._Find_first();i<1000006;i=freq_arr._Find_next(i)) cout<<i<<' ';
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	solve();
}
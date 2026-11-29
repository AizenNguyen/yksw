#include<iostream>
#include<algorithm>
#include<vector>
#include<bitset>
#include<set>
using namespace std;
bitset<1000006> freq_arr;
int n,x;
void solve_set(){
	set<int> st;
	for(int i=1;i<=n;i++){
		cin>>x;
		st.insert(x);
	}
	for(const int& v:st) cout<<v<<' ';
}
void solve_freq_arr(){
	for(int i=1;i<=n;i++){
		cin>>x;
		freq_arr[x]=1;
	}
	for(int i=freq_arr._Find_first();i<1000006;i=freq_arr._Find_next(i)) cout<<i<<" ";
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	//solve_set();
	solve_freq_arr();
}
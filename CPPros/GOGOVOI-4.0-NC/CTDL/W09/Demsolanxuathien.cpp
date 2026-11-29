#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
int n,freq_arr[1000006];
void solve_freq_vector(){
	int x;
	vector<int> a;
	for(int i=1;i<=n;i++){
		cin>>x;
		if(freq_arr[x]==0) a.emplace_back(x);
		freq_arr[x]++;
	}
	sort(a.begin(),a.end());
	for(int v:a) cout<<v<<" "<<freq_arr[v]<<'\n';
}
void solve_freq(){
	int x;
	map<int,int> freq;
	for(int i=1;i<=n;i++){
		cin>>x;
		freq[x]++;
	}
	for(const auto& x:freq) cout<<x.first<<" "<<x.second<<'\n';
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	solve_freq_vector();
	//solve_freq();
}
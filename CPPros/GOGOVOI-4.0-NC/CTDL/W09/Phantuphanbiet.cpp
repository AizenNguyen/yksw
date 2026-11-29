#include<iostream>
#include<vector>
#include<set>
#include<map>
using namespace std;
int n;
void solve_freq_cnt(){
	int x,cnt=0;
	map<int,int> freq;
	for(int i=1;i<=n;i++){
		cin>>x;
		if(freq.emplace(x,1).second) cnt++;
	}
	cout<<cnt;
}
void solve_freq(){
	int x;
	vector<int> a;
	map<int,int> freq;
	for(int i=1;i<=n;i++){
		cin>>x;
		auto it=freq.find(x);
		if(it==freq.end()){
			a.emplace_back(x);
			freq[x]=1;
		}
	}
	cout<<a.size();
}
void solve_set(){
	int x;
	set<int> st;
	for(int i=1;i<=n;i++){
		cin>>x;
		st.insert(x);
	}
	cout<<st.size();
}
void solve_map(){
	int x;
	map<int,int> mp;
	for(int i=1;i<=n;i++){
		cin>>x;
		mp[x]++;
	}
	cout<<mp.size();
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	solve_freq_cnt();
	//solve_freq();
	//solve_set();
	//solve_map();
}
#include<bits/stdc++.h>
using namespace std;
int n,x,num_order=1;
vector<pair<int,int>> sdb;
map<int,pair<int,int>> freq;
int main(){
	if(fopen("sdb.inp","r")){
		freopen("sdb.inp","r",stdin);
		freopen("sdb.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x;
		freq[x].first++;
		if(freq[x].first==1){
			freq[x].second=num_order;
			num_order++;
		}
	}
	for(const auto& x:freq)
		if(x.second.first==1)
			sdb.emplace_back(x.second.second,x.first);
	sort(sdb.begin(),sdb.end());
	cout<<sdb.size()<<'\n';
	for(const auto& x:sdb)
		cout<<x.second<<'\n';
}

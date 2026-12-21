#include<bits/stdc++.h>
using namespace std;
short n;
int x,suoc[1000006];
vector<int> sghh;
bool is_sghh(int x){
	long long s=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			s+=i;
			if(x/i!=i) s+=x/i;
		}
	}
	return 2*x<=s;
}
void div_sieve(){
	for(int i=1;i<=1000000;i++)
		for(int j=i;j<=1000000;j+=i)
			suoc[j]+=i;
}
void brute(){
	for(int i=1;i<=n;i++){
		cin>>x;
		if(is_sghh(x)) sghh.emplace_back(x);
	}
	cout<<sghh.size()<<'\n';
	for(const int& x:sghh) cout<<x<<'\n';
}
void solve(){
	div_sieve();
	for(int i=1;i<=n;i++){
		cin>>x;
		if(2*x<=suoc[x]) sghh.emplace_back(x);
	}
	cout<<sghh.size()<<'\n';
	for(const int& x:sghh) cout<<x<<'\n';
}
int main(){
	if(fopen("ghh.inp","r")){
		freopen("ghh.inp","r",stdin);
		freopen("ghh.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	//brute();
	solve();
}

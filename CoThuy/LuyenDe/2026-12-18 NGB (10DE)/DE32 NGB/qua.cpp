#include<bits/stdc++.h>
using namespace std;
const int MAXN=300005;
int n,ai;
int suoc[MAXN];
vector<int> order;
int main(){
	if(fopen("qua.inp","r")){
		freopen("qua.inp","r",stdin);
		freopen("qua.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=MAXN/2;i++)
		for(int j=i+i;j<=MAXN;j+=i)
			suoc[j]+=i;
	for(int i=1;i<=n;i++){
		cin>>ai;
		if(suoc[ai]==ai) order.emplace_back(ai);
	}
	cout<<order.size()<<'\n';
	for(const int& x:order) cout<<x<<'\n';
}

#include<iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include<ctime>
using namespace std;
short n;
long long x,res;
pair<long long,long long> sx1,sx2,sx3,minsx;
int main(){
	if(fopen("hode.inp","r")){
		freopen("hode.inp","r",stdin);
		freopen("hode.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	sx1=sx2=sx3=minsx={1e18,1e18};
	vector<long long> h(n+1);
	for(short i=1;i<=n;i++){
		cin>>h[i];
		if(i&1) x=x+(h[i]-h[i-1]);
	}
	sort(h.begin()+1,h.end());
	if(n&1){
		auto idx=lower_bound(h.begin()+1,h.end(),x)-h.begin();
		if(idx-1>=1) sx1={abs(x-h[idx-1]),idx-1};
		if(idx<=n)   sx2={abs(x-h[idx]),idx};
		if(idx+1<=n) sx3={abs(x-h[idx+1]),idx+1};
		if(sx1.first<minsx.first) minsx=sx1;
		if(sx2.first<minsx.first) minsx=sx2;
		if(sx3.first<minsx.first) minsx=sx3;
		h.erase(h.begin()+minsx.second);
		for(auto v:h) cout<<v<<" ";
		for(short i=2;i<=n;i+=2)
			res=res+(h[i]-h[i-1]);
	}
	else
		for(short i=2;i<=n;i+=2) 
			res=res+(h[i]-h[i-1]);
	cout<<res;
	cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}
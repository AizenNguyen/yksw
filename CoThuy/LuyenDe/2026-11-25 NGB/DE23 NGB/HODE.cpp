#include<iostream>
#include<algorithm>
#include<ctime>
using namespace std;
short n;
long long sum,res,h[15004];
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(short i=1;i<=n;i++){
		cin>>h[i];
		if(i&1) sum=sum+(h[i]-h[i-1]);
	}
	sort(h+1,h+n+1);
	if(n&1){
		auto it=lower_bound(h+1,h+n+1,sum);
		res=*it;
	}
	else
		for(short i=1;i<=n;i+=2)
			res=res+(h[i+1]-h[i]);
	cout<<res;
	cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}
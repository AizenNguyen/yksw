#include<iostream>
using namespace std;
int n,q,l,r,x;
long long pf[100005];
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	cin>>x; pf[1]=x;
	for(int i=2;i<=n;i++){
		cin>>x;
		pf[i]=pf[i-1]^x;
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		cout<<(pf[r]^pf[l-1])<<'\n';
	}
}
#include<bits/stdc++.h>
using namespace std;
int n,q,a,b,x;
int red[100005],blue[100005],yellow[100005];
int main(){
	if(fopen("dembi.inp","r")){
		freopen("dembi.inp","r",stdin);
		freopen("dembi.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>x;
		red[i]=x==1?red[i-1]+1:red[i-1];
		blue[i]=x==2?blue[i-1]+1:blue[i-1];
		yellow[i]=x==3?yellow[i-1]+1:yellow[i-1];
	}
	while(q--){
		cin>>a>>b;
		cout<<red[b]-red[a-1]<<' ';
		cout<<blue[b]-blue[a-1]<<' ';
		cout<<yellow[b]-yellow[a-1]<<'\n';
	}
}
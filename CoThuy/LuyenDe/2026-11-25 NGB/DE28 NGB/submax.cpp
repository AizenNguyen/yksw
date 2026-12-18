#include<bits/stdc++.h>
using namespace std;
int n,a[100005];
long long pf[100005];
int main(){
	if(fopen("submax.inp","r")){
		freopen("submax.inp","r",stdin);
		freopen("submax.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pf[i]=pf[i-1]+a[i];
	}
	for(int l=1,r=1;r<=n;r++){
		
	}
}
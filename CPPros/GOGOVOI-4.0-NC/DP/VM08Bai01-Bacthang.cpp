#include<bits/stdc++.h>
using namespace std;
int n,k,x,pre_x;
int dp[100005];
bitset<100005> err;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>k;
	if(n>1&&k==n-1){
		cout<<0;
		return 0;
	}
	for(int i=1;i<=k;i++){
		cin>>x;
		err[x]=1;
		if(pre_x+1==x){
			cout<<0;
			return 0;
		}
		pre_x=x;
	}
	if(x==n){
		cout<<0;
		return 0;
	}
	dp[0]=0; dp[1]=1;
	for(int i=2;i<=n;i++){
		if(err[i]) dp[i]=0;
		else dp[i]=(dp[i-1]+dp[i-2])%14062008;
	}
	cout<<dp[n];
}

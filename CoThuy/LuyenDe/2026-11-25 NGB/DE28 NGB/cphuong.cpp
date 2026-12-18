#include<bits/stdc++.h>
using namespace std;
short n,exist[45004];
int x;
bool scp(int x){
	int sqrtx=sqrt(x);
	return sqrtx*sqrtx==x;
}
int main(){
	if(fopen("cphuong.inp","r")){
		freopen("cphuong.inp","r",stdin);
		freopen("cphuong.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x;
		if(!exist[x]){
			exist[x]=scp(x)==1?1:2;
			cout<<(exist[x]==1?1:0)<<'\n';
		}
		else cout<<(exist[x]==1?1:0)<<'\n';
	}
}
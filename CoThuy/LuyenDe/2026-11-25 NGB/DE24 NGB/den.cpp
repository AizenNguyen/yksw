#include<iostream>
using namespace std;
short s,t,tmp;
short a_cost[]={6,2,5,5,4,5,6,3,7,6};
int cost,pf_cost[10004];
void prefix(){
	pf_cost[0]=6;
	for(short i=1;i<=10000;i++){
		cost=0;
		tmp=i;
		while(tmp){
			cost+=a_cost[tmp%10];
			tmp/=10;
		}
		pf_cost[i]=pf_cost[i-1]+cost;
	}
}
int main(){
	if(fopen("den.inp","r")){
		freopen("den.inp","r",stdin);
		freopen("den.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	prefix();
	while(cin>>s>>t){
		if(s==0) cout<<pf_cost[t]<<'\n';
		cout<<pf_cost[t]-pf_cost[s-1]<<'\n';
	}
}
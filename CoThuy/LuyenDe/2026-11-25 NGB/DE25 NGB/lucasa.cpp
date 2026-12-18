#include<iostream>
#include<ctime>
using namespace std;
short k;
int m,n;
long long cnt;
short pf_lcs[45004];
bool lcs(int x){
	int sq_x=x*x;
	while(x){
		if(sq_x%10!=x%10) return false;
		sq_x/=10; x/=10;
	}
	return true;
}
void pf1(){
	for(int i=1;i<=45000;i++){
		if(i==1||i==5||i==6||i==25||i==76||i==376||i==625||i==9376) pf_lcs[i]=pf_lcs[i-1]+1;
		else pf_lcs[i]=pf_lcs[i-1];
	}
}
void pf2(){
	pf_lcs[1]=pf_lcs[5]=pf_lcs[6]=pf_lcs[25]=pf_lcs[76]=pf_lcs[376]=pf_lcs[625]=pf_lcs[9376]=1;
	for(int i=1;i<=45000;i++){
		if(pf_lcs[i]==1) pf_lcs[i]=pf_lcs[i-1]+1;
		else pf_lcs[i]=pf_lcs[i-1];
	}
}
void brute(){
	while(k--){
		cin>>m>>n;
		cnt=0;
		for(int i=m;i<=n;i++)
			if(lcs(i))
				cnt++;
		cout<<cnt<<'\n';
	}
}
void solve(){
	//pf1();
	pf2();
	while(k--){
		cin>>m>>n;
		cout<<pf_lcs[n]-pf_lcs[m-1]<<'\n';
	}
}
int main(){
	if(fopen("lucasa.inp","r")){
		freopen("lucasa.inp","r",stdin);
		freopen("lucasa.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>k;
	//brute();
	solve();
	cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}
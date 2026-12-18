#include<iostream>
using namespace std;
short t,n;
int k,cnt;
long long pf[40];
string f[40];
void build(){
	f[0]="a"; f[1]="b";
	for(int i=2;i<=32;i++) f[i]=f[i-2]+f[i-1];
}
void solve(){
	for(int i=0;i<k;i++)
		if(f[n][i]=='a')
			cnt++;
}
int main(){
	if(fopen("fib2.inp","r")){
		freopen("fib2.inp","r",stdin);
		freopen("fib2.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>t;
	build();
	while(t--){
		cin>>n>>k;
		cnt=0;
		//brute();
		solve();
		cout<<cnt<<'\n';
	}
}
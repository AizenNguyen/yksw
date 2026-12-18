#include<bits/stdc++.h>
using namespace std;
int n,f1=1,f2=1;
bool isprime(int x){
	if(x<=1) return false;
	if(x==2||x==3) return true;
	if(x%2==0||x%3==0) return false;
	int limit=sqrt(x);
	for(int i=5;i<=limit;i+=6)
		if(x%i==0||x%(i+2)==0)
			return false;
	return true;
}
int main(){
	if(fopen("fibont.inp","r")){
		freopen("fibont.inp","r",stdin);
		freopen("fibont.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	while(f1<=n&&f2<=n){
		f1=f1+f2;
		f2=f2+f1;
		if(f1<=n&&isprime(f1)) cout<<f1<<'\n';
		if(f2<=n&&isprime(f2)) cout<<f2<<'\n';
	}
}
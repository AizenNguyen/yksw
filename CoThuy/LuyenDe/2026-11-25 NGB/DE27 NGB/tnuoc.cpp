#include<bits/stdc++.h>
using namespace std;
long long n,res;
int main(){
	if(fopen("tnuoc.inp","r")){
		freopen("tnuoc.inp","r",stdin);
		freopen("tnuoc.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	if(n<=16) res=n*7000;
	else if(n<=50) res=16*7000+(n-16)*8500;
	else if(n>50) res=16*7000+34*8500+(n-50)*10000;
	cout<<res;
}
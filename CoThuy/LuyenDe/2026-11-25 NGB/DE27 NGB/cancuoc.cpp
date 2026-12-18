#include<bits/stdc++.h>
using namespace std;
short n;
int a[10004];
long long res;
void brute(){
	long long s=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++)
			s+=a[j];
		res+=s;
		s=0;
	}
	cout<<res;
}
void solve(){
	long long pf=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		res+=pf+a[i];
		pf+=a[i];
	}
	cout<<res;
}
int main(){
	if(fopen("cancuoc.inp","r")){
		freopen("cancuoc.inp","r",stdin);
		freopen("cancuoc.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	//brute();
	solve();
}
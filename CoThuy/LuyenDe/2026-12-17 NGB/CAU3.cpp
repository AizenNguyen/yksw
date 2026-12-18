#include<bits/stdc++.h>
using namespace std;
int n,m,a[1000006];
long long s,res;
void brute_1(){
	for(int i=1;i<=n;i++){
		s=0;
		for(int j=i;j<=n;j++){
			s+=a[j];
			if(s<=m) res++;
			else{
				//cout<<i<<" "<<j<<" "<<j-i<<'\n';
				break;
			}
		}
	}
	cout<<res;
}
void brute_2(){
	for(int i=1;i<=n;i++){
		s=0;
		for(int j=i;j<=n;j++){
			s+=a[j];
			if(s>m){
				res+=j-i;
				break;
			}
			if(j==n)
				res+=j-i+1;
		}
	}
	cout<<res;
}
void solve(){
	for(int r=1,l=1;r<=n;r++){
		s+=a[r];
		while(s>m){
			s-=a[l];
			l++;
		}
		res+=r-l+1;
	}
	cout<<res;
}
int main(){
	if(fopen("CAU3.INP","r")){
		freopen("CAU3.INP","r",stdin);
		freopen("CAU3.OUT","w",stdout);
	}
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	//brute_1();
	//brute_2();
	solve();
}

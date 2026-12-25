#include<bits/stdc++.h>
using namespace std;
long long n,k,a,b,s1,s2,s3;
int main(){
	if(fopen("CAU1.INP","r")){
		freopen("CAU1.INP","r",stdin);
		freopen("CAU1.OUT","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>k>>a>>b;
	s1=a*n;
	s2=b*((n%k!=0?n/k+1:n/k));
	s3=a*(n%k)+b*(n/k);
	cout<<s1<<" "<<s2<<" "<<s3<<'\n';
	cout<<min(s1,min(s2,s3));
}

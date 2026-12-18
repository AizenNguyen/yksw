#include<bits/stdc++.h>
using namespace std;
int n,k,a[1000006],max_len=0;
long long s=0,min_s=2e18;
bool checksub1=true;
vector<int> prime;
bitset<1000006> notprime;
void sieve(){
	notprime[0]=notprime[1]=1;
	for(int i=4;i<=1000000;i+=2) notprime[i]=1;
	for(int i=3;i*i<=1000000;i+=2)
		if(!notprime[i])
			for(int j=i*i;j<=1000000;j+=2*i)
				notprime[j]=1;
	prime.emplace_back(2);
	for(int i=3;i<=1000000;i+=2)
		if(!notprime[i])
			prime.emplace_back(i);
}
int main(){
	if(fopen("CAU4.INP","r")){
		freopen("CAU4.INP","r",stdin);
		freopen("CAU4.OUT","w",stdout);
	}
	cin>>n>>k;
	sieve();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(notprime[a[i]]){
			checksub1=false;
			int it=upper_bound(prime.begin(),prime.end(),a[i])-prime.begin();
			a[i]=(prime[it]-a[i]<=a[i]-prime[it-1]?prime[it]-a[i]:a[i]-prime[it-1]);
		}
		else a[i]=0;
	}
	if(checksub1){
		cout<<0;
		return 0;
	}
	int l=1,r=1;
	for(int i=1;i<=k;i++){
		s+=a[i];
	}
	min_s=s;
	for(int l=1,r=k+1;r<=n;l++,r++){
		s+=a[r]; s-=a[l];
		min_s=min_s<s?min_s:s;
	}
	cout<<min_s;
}

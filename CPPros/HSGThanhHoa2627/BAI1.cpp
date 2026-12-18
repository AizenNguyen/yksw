#include<bits/stdc++.h>
using namespace std;
int q,pf[10000007];
long long l,r;
bitset<10000007> prime;
bool suoc(int x){
	int s=0;
	int limit=sqrt(x);
	for(int i=1;i<=limit;i++)
		if(x%i==0){
			s+=i;
			if(x/i!=i) s+=x/i;
		}
	if(s&1) return true;
	else return false;
}
void sieve(){
	int limit=sqrt(10000000);
	prime[0]=prime[1]=1;
	for(int i=4;i<=10000000;i+=2) prime[i]=1;
	for(int i=3;i<=limit;i+=2)
		if(!prime[i])
			for(int j=i*i;j<=10000000;j+=2)
				prime[j]=1;
}
bool tsnt(int x){
	int p=3,a=0;
	while(!(x&1)) x/=2;
	while(x!=1){
		while(prime[p]) p+=2;
		while(x%p==0){
			x/=p;
			a++;
		}
		if(a&1){
			return false;
		}
		a=0;
	}
	return true;
}
void pre1(){
	for(int i=1;i<=10000;i++)
		pf[i]=pf[i-1]+suoc(i);
}
void pre2(){
	sieve();
	for(int i=1;i<=10;i++)
		pf[i]=pf[i-1]+tsnt(i);
	for(int i=1;i<=10;i++)
		cout<<pf[i]<<" ";
}
int main(){
	if(fopen("BAI1.INP","r")){
		freopen("BAI1.INP","r",stdin);
		freopen("BAI1.OUT","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>q;
	//pre1();
	//pre2();
	//pre3();
	while(q--){
		cin>>l>>r;
		cout<<(sqrt(r)+sqrt(r/2))-(sqrt(l)+sqrt(l/2))<<'\n';
	}
}
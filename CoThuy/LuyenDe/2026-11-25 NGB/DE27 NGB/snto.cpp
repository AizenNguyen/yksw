#include<bits/stdc++.h>
using namespace std;
int u,v,limit,num;
short len_limit,prime_d[]={1,3,7,9};
vector<int> prime{2,3,5,7};
bitset<10000007> prime_bs;
bool isprime(int x){
	if(x<=1) return false;
	if(x==2||x==3) return true;
	if(x%2==0||x%3==0) return false;
	limit=sqrt(x);
	for(int i=5;i<=limit;i+=6)
		if(x%i==0||x%(i+2)==0)
			return false;
	return true;
}
void sieve(){
	int i_limit=sqrt(10000000);
	prime_bs[0]=prime_bs[1]=1;
	for(int i=4;i<=10000000;i+=2) prime_bs[i]=1;
	for(int i=3;i<=i_limit;i+=2)
		if(!prime_bs[i])
			for(int j=i*i;j<10000000;j+=i)
				prime_bs[j]=1;
}
bool issuperprime(int x){
	while(x){
		if(prime_bs[x]) return false;
		x/=10;
	}
	return true;
}
void Try(short ind){
	for(int d:{1,3,7,9}){
		num=num*10+d;
		if(num>v){
		//if(ind>len_limit){
			num/=10;
			//cout<<ind<<" "<<len_limit<<'\n';
			return;
		}
		else
			if(isprime(num)){
				prime.emplace_back(num);
				Try(ind+1);
			}
		num/=10;
	}
}
void brute(){
	sieve();
	int tmp,cnt=0;
	if(v<2){
		cout<<0;
		return;
	}
	if(u<=2){
		cnt=1;
		u=3;
	}
	if(u%2==0) u++;
	for(int i=u;i<=v;i+=2){
		tmp=i;
		if(issuperprime(tmp)){
			cnt++;
		}
	}
	cout<<cnt;
}
void solve(){
	short len_limit=0;
	int tmp_v=v;
	while(tmp_v){
		len_limit++;
		tmp_v/=10;
	}
	for(int i=0;i<=3;i++){
		num=prime[i];
		len_limit=len_limit;
		Try(2);
	}
	sort(prime.begin(),prime.end());
	auto first=lower_bound(prime.begin(),prime.end(),u)-prime.begin();
	auto last=upper_bound(prime.begin(),prime.end(),v)-prime.begin();
	cout<<last-first;
}
int main(){
	if(fopen("snto.inp","r")){
		freopen("snto.inp","r",stdin);
		freopen("snto.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>u>>v;
	//brute();
	solve();
}
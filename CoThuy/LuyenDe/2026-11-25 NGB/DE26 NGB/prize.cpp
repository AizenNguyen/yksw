#include<bits/stdc++.h>
using namespace std;
int asz,bsz;
string a,b;
void brute(){
	long long s=stoll(a)+stoll(b),MAX=-1e18;
	cout<<s<<'\n';
	while(s){
		MAX=MAX>s%10?MAX:s%10;
		s/=10;
	}
	cout<<MAX;
}
void solve(){
	bool m=0;
	short d,max_d,sum;
	int max_sz,nn_sz;
	vector<short> nn;
	d=max_d=0;
	asz=a.size();
	bsz=b.size();
	a.insert(0,max(0,bsz-asz),'0');
	b.insert(0,max(0,asz-bsz),'0');
	max_sz=asz>=bsz?asz-1:bsz-1;
	for(int i=max_sz;i>=0;i--){
		sum=(a[i]-'0')+(b[i]-'0')+m;
		//m=(sum>=10);
		//d=m?sum-10:sum;
		if(sum<10){
			d=sum;
			m=0;
		}
		else{
			d=sum-10;
			m=1;
		}
		nn.emplace_back(d);
		max_d=max_d>d?max_d:d;
	}
	nn_sz=nn.size()-1;
	for(int i=nn_sz;i>=0;i--) cout<<nn[i];
	cout<<'\n'<<max_d;
}
int main(){
	if(fopen("prize.inp","r")){
		freopen("prize.inp","r",stdin);
		freopen("prize.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>a>>b;
	//brute();
	solve();
}
#include<iostream>
#include<vector>
using namespace std;
long long n,q,l,r,cnt;
void brute(){
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	while(q--){
		cin>>l>>r;
		cnt=0;
		for(int i=l;i<=r-1;i++)
			for(int j=i+1;j<=r;j++)
				if(a[i]>a[j]) cnt++;
		cout<<cnt<<'\n';
	}
}
int main(){
	if(fopen("Invert.inp","r")){
		freopen("Invert.inp","r",stdin);
		freopen("Invert.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>q;
	brute();
}
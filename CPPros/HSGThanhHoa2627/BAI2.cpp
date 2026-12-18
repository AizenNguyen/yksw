#include<bits/stdc++.h>
using namespace std;
short t;
int n,k;
int a[1000006];
long long day_cnt;
void brute(){

}
void sub3(){
	int x;
	day_cnt=0;
	vector<int> a(k+1);
	priority_queue<int> pq;
	for(int i=1;i<=n;i++){
		cin>>x;
		pq.push(x);
	}
	while(pq.size()>=k){
		for(int i=1;i<=k;i++){
			a[i]=pq.top();
			pq.pop();
		}
		for(int i=1;i<=k;i++){
			if(a[i]>1){
				a[i]-=1;
				pq.push(a[i]);
			}
		}
		day_cnt++;
	}
	cout<<day_cnt<<'\n';
}
void solve(){
	long long s=0;
	for(int i=1;i<=n;i++) cin>>a[i],s+=a[i];
	sort(a+1,a+n+1);
	for(int i=n;i>=1;i--)
		if(a[i]>s/k) s-=a[i],k--;
		else break;
	cout<<s/k<<'\n';
}
int main(){
	if(fopen("BAI2.INP","r")){
		freopen("BAI2.INP","r",stdin);
		freopen("BAI2.OUT","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>k;
		//sub2();
		//sub3();
		solve();
	}
}
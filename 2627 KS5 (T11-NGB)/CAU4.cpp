#include<iostream>
using namespace std;
int n,m,l,r,a[100005];
void brute(){
	if(l<=r)
		for(int i=l;i<=r;i++)
			a[i]++;
	else if(l>r){
		
	}
}
int main(){
	if(fopen("CAU4.INP","r")){
		freopen("CAU4.INP","r",stdin);
		freopen("CAU4.OUT","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	while(m--){
		cin>>l>>r;
		brute();
		//solve();
	}
}
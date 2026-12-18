#include<bits/stdc++.h>
using namespace std;
int n,a[1000006];
void sub1(){
	int j_max;
	long long cnt=n;
	for(int i=1;i<=n;i++){
		j_max=a[i];
		for(int j=i+1;j<=n;j++){
			if(a[i]>a[j]) break;
			else if(a[j]>=j_max){
				j_max=a[j];
				cnt++;
			}
		}
	}
	cout<<cnt;
}
int main(){
	if(fopen("BAI3.INP","r")){
		freopen("BAI3.INP","r",stdin);
		freopen("BAI3.OUT","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	sub1();
}
#include<iostream>
using namespace std;
short n;
int x;
int demuoc(int n){
	int cnt=0;
	for(int i=1;i*i<=n;i++){
		if(n%i==0){
			cnt++;
			if(n/i!=i) cnt++;
		}
	}
	return cnt;
}
int main(){
	if(fopen("sodep.inp","r")){
		freopen("sodep.inp","r",stdin);
		freopen("sodep.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	while(n--){
		cin>>x;
		if(x%demuoc(x)==0) cout<<"Co\n";
		else cout<<"Khong\n";
	}
}
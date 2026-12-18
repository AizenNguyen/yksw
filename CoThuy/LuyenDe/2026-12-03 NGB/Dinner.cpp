#include<iostream>
using namespace std;
long long n,res;
short a[1000006];
void Try(int pos){
	if(pos==n){
		res++;
		return;
	}
}
int main(){
	if(fopen("Dinner.inp","r")){
		freopen("Dinner.inp","r",stdin);
		freopen("Dinner.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	Try(2);
	//solve();
	cout<<res;
}
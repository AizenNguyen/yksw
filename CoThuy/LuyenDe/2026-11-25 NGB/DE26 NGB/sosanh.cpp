#include<iostream>
using namespace std;
long long a,b;
int main(){
	if(fopen("sosanh.inp","r")){
		freopen("sosanh.inp","r",stdin);
		freopen("sosanh.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>a>>b;
	if(a>b) cout<<">";
	else if(a<b) cout<<"<";
	else if(a==b) cout<<"=";
}
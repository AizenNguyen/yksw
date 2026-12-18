#include<iostream>
using namespace std;
long long a,b,c,l,MOD,s_l;
int main(){
	if(fopen("coca.inp","r")){
		freopen("coca.inp","r",stdin);
		freopen("coca.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>a>>b>>c;
	l=a+b;
	while(l){
		s_l+=l/c;
		MOD+=l%c;
		l/=c;
	}
	cout<<s_l+(MOD/c);
}
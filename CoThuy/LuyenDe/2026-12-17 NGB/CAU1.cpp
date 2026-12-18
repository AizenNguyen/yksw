#include<bits/stdc++.h>
using namespace std;
string n;
int main(){
	if(fopen("CAU1.inp","r")){
		freopen("CAU1.INP","r",stdin);
		freopen("CAU1.OUT","w",stdout);
	}
	cin>>n;
	if((n[n.size()-1]-'0')&1) cout<<"Dung";
	else cout<<"Hung";
}

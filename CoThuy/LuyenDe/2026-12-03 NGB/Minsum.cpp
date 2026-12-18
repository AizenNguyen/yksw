#include<iostream>
using namespace std;
bool cond1,cond2;
long long g,l,check1,smin=1e18;
void brute(){
	for(int a=g;a<=l;a++)
		for(int b=a;b<=l;b++){
			if(a%g!=0) continue;
			if(b%g!=0) continue;
			check1=a/g; check1=check1*b;
			if(check1==l) smin=smin<a+b?smin:a+b;
		}
	if(smin==1e18) cout<<-1;
	else cout<<smin;
}
int main(){
	if(fopen("Minsum.inp","r")){
		freopen("Minsum.inp","r",stdin);
		freopen("Minsum.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>g>>l;
	brute();
}
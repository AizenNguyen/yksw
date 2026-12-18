#include<iostream>
using namespace std;
short k,t;
string s;
int main(){
	if(fopen("mahoa.inp","r")){
		freopen("mahoa.inp","r",stdin);
		freopen("mahoa.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>k;
	while(getline(cin,s)){
		for(auto c:s){
			if(c==' ') cout<<' ';
			else{
				t=int(c)+k;
				if(t<=122) cout<<char(t);
				else cout<<char(t-26);
			}
		}
		cout<<'\n';
	}
}
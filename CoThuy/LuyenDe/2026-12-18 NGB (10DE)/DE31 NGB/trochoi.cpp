#include<bits/stdc++.h>
using namespace std;
short n,s_sz,pos;
long long num;
string s;
vector<pair<int,string>> order;
int main(){
	if(fopen("trochoi.inp","r")){
		freopen("trochoi.inp","r",stdin);
		freopen("trochoi.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	order.reverse(n);
	while(n--){
		cin>>s;
		num=pos=0;
		s_sz=s.size()-1;
		for(int i=0;i<=s_sz;i++)
			if(s[i]>='0'&&s[i]<='9'){
				pos=i;
				break;
			}
		for(int i=pos;i<=s_sz;i++)
			if(s[i]>='0'&&s[i]<='9')
				num=num*10+(s[i]-'0');
			else break;
		order.emplace_back(num,s);
	}
	sort(order.begin(),order.end());
	for(const auto& x:order)
		cout<<x.second<<'\n';
}

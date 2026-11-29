#include<iostream>
#include<set>
using namespace std;
string s;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	int MAX=-2e9;
	set<int> st;
	while(cin>>s){
		if(s=="-"){
			if(!st.empty()) st.erase(MAX);
			MAX=-2e9;
		}
		else{
			if(st.size()<15000){
				int sz=s.size(),n=0;
				for(int i=1;i<sz;i++) n=n*10+(s[i]-'0');
				st.insert(n);
				MAX=MAX>n?MAX:n;
			}
		}
	}
	cout<<st.size()<<'\n';
	for(auto it=st.rbegin();it!=st.rend();it++) cout<<*it<<'\n';
}
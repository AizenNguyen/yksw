#include<bits/stdc++.h>
using namespace std;
short sz,pq_sz;
int v,max_val;
string s;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	set<int> st;
	priority_queue<int> pq;
	while(cin>>s){
		if(s=="-"){
			if(!pq.empty()){
				max_val=pq.top();
				while(!pq.empty()&&pq.top()==max_val) pq.pop();
			}
		}
		else{
			if(pq.size()<15000){
				v=0,sz=s.size();
				for(int i=1;i<sz;i++) v=v*10+(s[i]-'0');
				pq.push(v);
			}
		}
	}
	while(!pq.empty()){
		st.insert(pq.top());
		pq.pop();
	}
	cout<<st.size()<<'\n';
	for(auto it=st.rbegin();it!=st.rend();++it) cout<<*it<<'\n';
}
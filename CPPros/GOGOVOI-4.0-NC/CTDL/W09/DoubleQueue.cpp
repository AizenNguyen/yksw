#include<iostream>
#include<set>
#include<iterator>
using namespace std;
int k,p;
short t;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	set<pair<int,int>> st;
	while(cin>>t&&t!=0){
		if(t==1){
			cin>>k>>p;
			st.insert({p,k});
		}
		else if(t==2){
			if(st.empty()) cout<<"0\n";
			else{
				auto it=prev(st.end());
				cout<<it->second<<'\n';
				st.erase(it);
			}
		}
		else if(t==3){
			if(st.empty()) cout<<"0\n";
			else{
				auto it=st.begin();
				cout<<it->second<<'\n';
				st.erase(it);
			}
		}
	}
}
#include<iostream>
#include<set>
using namespace std;
short sz;
int num;
long long max_val=-2e9;
string s;
int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
    set<int> st;
    multiset<int> mst;
    while(cin>>s){
        if(s=="-"){
            if(!st.empty()){
                st.erase(max_val);
                mst.erase(max_val);
                max_val=-2e9;
            }
        }
        else if(mst.size()<15000){
            num=0,sz=s.size();
            for(int i=1;i<sz;i++) num=num*10+(s[i]-'0');
            st.insert(num);
            mst.insert(num);
            max_val=max_val>num?max_val:num;
        }
    }
    cout<<st.size()<<'\n';
    for(auto it=st.rbegin();it!=st.rend();it++) cout<<*it<<'\n';
}
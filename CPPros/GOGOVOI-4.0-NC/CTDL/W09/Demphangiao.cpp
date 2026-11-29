#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
#include<set>
#include<bitset>
#include<ctime>
using namespace std;
bitset<1000006> freq_arr;
int n,m,x;
vector<int> a;
void solve_set(){
    set<int> st_n;
    for(int i=1;i<=n;i++){
        cin>>x;
        st_n.insert(x);
    }
    for(int i=1;i<=m;i++){
        cin>>x;
        if(st_n.count(x)==1){
            a.emplace_back(x);
            st_n.erase(x);
        }
    }
    sort(a.begin(),a.end());    
    for(int v:a) cout<<v<<' ';
}
void solve_freq_arr(){
    for(int i=1;i<=n;i++){
        cin>>x;
        if(freq_arr[x]==0) freq_arr[x]=1;
    }
    for(int i=1;i<=m;i++){
        cin>>x;
        if(freq_arr[x]==1){
            a.emplace_back(x);
            freq_arr[x]=0;
        }
    }
    sort(a.begin(),a.end());
    for(int v:a) cout<<v<<' ';
}
void solve_freq(){
    map<int,int> freq;
    for(int i=1;i<=n;i++){
        cin>>x;
        if(freq[x]==0) freq[x]=1;
    }
    for(int i=1;i<=m;i++){
        cin>>x;
        if(freq[x]==1){
            a.emplace_back(x);
            freq[x]=2;
        }
    }
    sort(a.begin(),a.end());
    for(int v:a) cout<<v<<' ';
}
int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>n>>m;
    solve_set();
    //solve_freq_arr();
    //solve_freq();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<"s\n";
}
#include<bits/stdc++.h>
using namespace std;
int t,l,r,doc_cnt;
short doc[1000006];
bool check(int n){
    short pre_d,d,pre_change,change,change_times;
    pre_d=d=pre_change=change=change_times=0;
    pre_d=n%10;
    n/=10;
    while(n){
        d=n%10;
        n/=10;
        if(change==0){
            if(pre_d==d) continue;
            else if(pre_d<d){
                change=2;
                change_times++;
            }
            else if(pre_d>d){
                change=1;
                change_times++;
            }
        }
        else{
            if(pre_d<d) change=2;
            else if(pre_d>d) change=1;
            if(pre_change!=change) change_times++;
        }
        pre_d=d;
        pre_change=change;
        if(change_times>2) return false;
    }
    return true;
}
void solve(){
    doc_cnt=0;
    for(int i=l;i<=r;i++)
        if(doc[i]==2) doc_cnt++;
        else if(doc[i]==0){
            if(check(i)){
                doc[i]=2;
                doc_cnt++;
            }
            else doc[i]=1;
        }
    cout<<doc_cnt<<'\n';
}
int main(){
    if(fopen("CAU2.INP","r")){
        freopen("CAU2.INP","r",stdin);
        freopen("CAU2.OUT","w",stdout);
    }
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>t;
    for(int i=0;i<=9;i++) doc[i]=2;
    while(t--){
        cin>>l>>r;
        //brute();
        solve();
    }
}
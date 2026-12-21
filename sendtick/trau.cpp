#include<bits/stdc++.h>
using namespace std;
int n,k,l,r,res;
int pf[100005];
void sub2(){
    int min_l=1000005,max_r=0;
    for(int i=1;i<=n;i++){
        cin>>l>>r;
        min_l=min(min_l,l);
        max_r=max(max_r,r);
        for(int j=l;j<=r;j++) pf[j]++;
    }
    for(int i=min_l;i<=max_r;i++)
        if(pf[i]>=k)
            res++;
    cout<<res;
}
int main(){
    if(fopen("CAU2.inp","r")){
        freopen("CAU2.inp","r",stdin);
        freopen("CAU2.out","w",stdout);
    }
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>n>>k;
    sub2();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}

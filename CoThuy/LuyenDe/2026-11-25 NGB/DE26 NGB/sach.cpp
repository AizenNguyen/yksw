#include<bits/stdc++.h>
using namespace std;
int n,max_len,a[100005];
long long t,s;
void brute(){
    for(int i=1;i<=n;i++){
        s=t;
        for(int j=i;j<=n;j++){
            s-=a[j];
            if(s<0) break;
            max_len=max_len>j-i+1?max_len:j-i+1;
        }
    }
    cout<<max_len;
}
void solve(){
    int l,r;
    l=r=1;
    while(r<=n){
        s+=a[r];
        while(s>t){
            s-=a[l];
            l++;
        }
        max_len=max_len>r-l+1?max_len:r-l+1;
        //cout<<l<<" "<<r<<'\n';
        r++;
    }
    cout<<max_len;
}
int main(){
    if(fopen("sach.inp","r")){
        freopen("sach.inp","r",stdin);
        freopen("sach.out","w",stdout);
    }
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>n>>t;
    for(int i=1;i<=n;i++) cin>>a[i];
    //brute();
    solve();
}
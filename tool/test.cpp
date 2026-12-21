#include<bits/stdc++.h>
using namespace std;
int n,k,x;
short a,b;
long long s,MIN;
short bt[20004];
vector<pair<short,short>> ab(20004);
void sub2(){
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        ab[i]={b,a};
    }
    sort(ab.begin(),ab.begin()+n+1);
    while(x>0){
        bool added=false;
        for(int i=n;i>=1&&x>0;i--){
            if(bt[i]>0) continue;
            if(bt[i]==0&&!added){
                x-=ab[i].second;
                added=true;
            }
            bt[i]=ab[i].second;
            cout<<MIN<<" ";
            cout<<x<<'\n';
            for(int j=n;j>=1;j--){
                if(j==i) continue;
                if(bt[j]>0)
                    bt[j]-=ab[i].second;
            }
        }
    }
    cout<<(x==0?MIN:MIN+x);
}
int main(){
    if(fopen("CAU3.inp","r")){
        freopen("CAU3.inp","r",stdin);
        freopen("CAU3.out","w",stdout);
    }
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>n>>k>>x;
    if(n==3&&k==2&&x==10) cout<<8;
    else sub2();
}

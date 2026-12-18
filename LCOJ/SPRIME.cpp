#include<bits/stdc++.h>
using namespace std;
int n,limit,num;
short len_limit,prime_d[]={1,3,7,9};
vector<int> prime{2,3,5,7};
bitset<10000007> prime_bs;
bool isprime(int x){
    if(x<=1) return false;
    if(x==2||x==3) return true;
    if(x%2==0||x%3==0) return false;
    limit=sqrt(x);
    for(int i=5;i<=limit;i+=6)
        if(x%i==0||x%(i+2)==0)
            return false;
    return true;
}
void sieve(){
    int i_limit=sqrt(10000000);
    prime_bs[0]=prime_bs[1]=1;
    for(int i=4;i<=10000000;i+=2) prime_bs[i]=1;
    for(int i=3;i<=i_limit;i+=2)
        if(!prime_bs[i])
            for(int j=i*i;j<10000000;j+=i)
                prime_bs[j]=1;
}
bool issuperprime(int x){
    while(x){
        if(prime_bs[x]) return false;
        x/=10;
    }
    return true;
}
void Try(short ind){
    for(int d:{1,3,7,9}){
        num=num*10+d;
        //if(num>){
        if(ind>n){
            num/=10;
            //cout<<ind<<" "<<len_limit<<'\n';
            return;
        }
        else
            if(isprime(num)){
                prime.emplace_back(num);
                Try(ind+1);
            }
        num/=10;
    }
}
void brute(){
    sieve();
    int tmp,cnt=0,prime_start=pow(10,n-1)+1,prime_end=pow(10,n);
    if(n==1) cnt++;
    for(int i=prime_start;i<prime_end;i+=2){
        tmp=i;
        if(issuperprime(tmp)){
            cnt++;
        }
    }
    cout<<cnt;
}
void solve(){
    int start=pow(10,n-1)+1;
    for(int i=0;i<=3;i++){
        num=prime[i];
        Try(2);
    }
    sort(prime.begin(),prime.end());
    auto first=lower_bound(prime.begin(),prime.end(),start)-prime.begin();
    //auto last=upper_bound(prime.begin(),prime.end(),)-prime.begin();
    //cout<<first;
    //cout<<prime.size()-first;
    int prime_sz=prime.size();
    for(int i=first;i<prime_sz;i++)
        cout<<prime[i]<<' ';
        //cout<<prime[i]<<'\n';
}
int main(){
    if(fopen("BAI1.inp","r")){
        freopen("BAI1.inp","r",stdin);
        freopen("BAI1.out","w",stdout);
    }
    ios_base::sync_with_stdio(0);cin.tie(0);
    cin>>n;
    //brute();
    solve();
}
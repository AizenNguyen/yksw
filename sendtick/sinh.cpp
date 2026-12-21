#include<bits/stdc++.h>
using namespace std;
mt19937_64 rd(time(0));
long long Rand(long long l,long long r){
    if(l>r) swap(l,r);
    return uniform_int_distribution<long long>(l,r)(rd);
}
void sinh(){
    ofstream cout("sinh.inp");
    int n=Rand(3000,3000);
    int k=Rand(100000,100005);
    cout<<n<<" "<<k<<'\n';
    for(int i=1;i<=n;i++){
        int l=Rand(1,100);
        int r=Rand(10000,100001);
        cout<<l<<" "<<r<<'\n';
    }
}
int main(){
    int t;
    for(t=1;t<=20000;t++){
        sinh();
        system("/tmp/trau < sinh.inp > sinh.ans");
        system("/tmp/thuat < sinh.inp > sinh.out");
        if(system("diff -w sinh.out sinh.ans > /dev/null")){
            cout<<"[-] TEST "<<t<<" WRONG!\n";
            return 0;
        }
        if(t%100==0) cout<<"Passed "<<t<<" tests...\n";
    }
    cout<<"\n=> ALL TESTS PASSED! ("<<t-1<<" TESTS)";
    cerr<<'\n'<<1.0*clock()/CLOCKS_PER_SEC<<"s\n";
}

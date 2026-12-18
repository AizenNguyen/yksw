#include<bits/stdc++.h>
using namespace std;
mt19937_64 rd(time(0));
long long Rand(long long l,long long r){
    if(l>r) swap(l,r);
    return uniform_int_distribution<long long>(l,r)(rd);
}
void sinh(){
    ofstream cout("sinh.inp");
    int n=Rand(10000-1000,10000);
    int m=Rand(1000,10000);
    cout<<n<<" "<<m<<'\n';
    for(int i=1;i<=n;i++){
        int ai=Rand(1000,10000);
        cout<<ai<<" ";
    }
}
int main(){
    int t;
    for(t=1;t<=200;t++){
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
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<"s\n";
}

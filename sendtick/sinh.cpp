#include<bits/stdc++.h>
using namespace std;
mt19937_64 rd(time(0));
long long Rand(long long l,long long r){
    if(l>r) swap(l,r);
    return uniform_int_distribution<long long>(l,r)(rd);
}
void sinh(){
    ofstream cout("sinh.inp");
    int n=Rand(1e5-1e4,1e5);
    int m=Rand(1e5-1e4,1e5);
    cout<<n<<" "<<m<<'\n';
    for(int i=1;i<=n;i++){
        int xi=Rand(-1e6,1e6);
        cout<<xi<<" ";
    }
    cout<<'\n';
    for(int i=1;i<=m;i++){
        int xi=Rand(-1e6,1e6);
        cout<<xi<<" ";
    }
}
int main(){
    int t;
    for(t=1;t<=1;t++){
        sinh();
        system("trau.exe < sinh.inp > sinh.ans");
        system("thuat.exe < sinh.inp > sinh.out");
        if(system("fc sinh.out sinh.ans > nul")){
            cout<<"[-] TEST "<<t<<" WRONG!\n";
            return 0;
        }
        if(t%100==0) cout<<"Passed "<<t<<" tests...\n";
    }
    cout<<"\n=> ALL TESTS PASSED! ("<<t-1<<" TESTS)";
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<"s\n";
}
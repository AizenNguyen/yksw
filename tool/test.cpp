#pragma GCC optimize("O3,unroll-loops")
#include<iostream>
#include<cstdio>
#include<ctime>
#include<vector>
#include<algorithm>
#include<bitset>
#include<unordered_map>
#include<chrono>
#include<utility>
using namespace std;

#ifdef LOCAL
inline void _dbg(){cerr<<'\n';}
template<class T,class... U>void _dbg(const T&x,const U&...y){cerr<<x<<(sizeof...(y)?", ":"");_dbg(y...);}
#define debug(...) cerr<<"["<<#__VA_ARGS__<<"]: ",_dbg(__VA_ARGS__)
#else
#define debug(...) ((void)0)
#endif

// === 1. FastRead (fread - khong tron voi cin/scanf) ===
namespace FastIO{
    static const int BUF_SZ=1<<16;
    static char buf[BUF_SZ];
    static int p1=0,p2=0;
    inline int gc(){
        if(p1==p2){
            p2=(int)fread(buf,1,BUF_SZ,stdin);
            p1=0;
            if(p2==0)return EOF;
        }
        return (unsigned char)buf[p1++];
    }
    template<class T>bool read_int(T&x){
        int c=gc();
        while(c!=EOF&&c!='-'&&(c<'0'||c>'9'))c=gc();
        if(c==EOF)return 0;
        bool neg=0;
        if(c=='-'){neg=1;c=gc();}
        unsigned long long u=0;
        while(c>='0'&&c<='9'){u=u*10+(unsigned)(c-'0');c=gc();}
        if(neg)x=u?(T)(-(long long)(u-1)-1):(T)0;
        else x=(T)u;
        return 1;
    }
}

// === 2. TimeGuard (ngat nhanh can an toan ~85% TL) ===
struct TimeGuard{
    clock_t st;
    double lim;
    unsigned int ticks;
    bool stop;
    TimeGuard(double sec=0.85,clock_t start_clk=clock()):st(start_clk),lim(sec),ticks(0),stop(0){}
    inline bool expired(){
        if(stop)return 1;
        if((++ticks&1023u)==0){
            if(1.0*(clock()-st)/CLOCKS_PER_SEC>=lim)stop=1;
        }
        return stop;
    }
};

// === 3. Anti-hash O(N^2) ===
struct CustomHash{
    static unsigned long long splitmix64(unsigned long long x){
        x+=0x9e3779b97f4a7c15ULL;
        x=(x^(x>>30))*0xbf58476d1ce4e5b9ULL;
        x=(x^(x>>27))*0x94d049bb133111ebULL;
        return x^(x>>31);
    }
    size_t operator()(unsigned long long x)const{
        static const unsigned long long FIXED_RANDOM=
            (unsigned long long)chrono::steady_clock::now().time_since_epoch().count();
        return (size_t)splitmix64(x+FIXED_RANDOM);
    }
    size_t operator()(const pair<int,int>&p)const{
        unsigned long long key=((unsigned long long)(unsigned int)p.first<<32)|(unsigned int)p.second;
        return (*this)(key);
    }
};

// === 4. Check nhanh tinh chat Subtask (1-indexed) ===
bool is_sorted_arr(const vector<long long>&v,int len){
    for(int i=2;i<=len;i++)if(v[i]<v[i-1])return 0;
    return 1;
}
bool is_all_equal(const vector<long long>&v,int len){
    for(int i=2;i<=len;i++)if(v[i]!=v[1])return 0;
    return 1;
}

// === 5. Du lieu chung & Dieu phoi bai giai ===
const int MAXV=1000005;
clock_t START_CLK;
int n,m;
long long mn_val,mx_val;
vector<long long> a,b;
bitset<MAXV+1> freq_arr;

bool read_input(){
    if(!FastIO::read_int(n)||!FastIO::read_int(m))return 0;
    a.assign(n+1,0);
    b.assign(m+1,0);
    mn_val=2e18;
    mx_val=-2e18;
    for(int i=1;i<=n;i++){
        FastIO::read_int(a[i]);
        if(a[i]<mn_val)mn_val=a[i];
        if(a[i]>mx_val)mx_val=a[i];
    }
    for(int i=1;i<=m;i++){
        FastIO::read_int(b[i]);
        if(b[i]<mn_val)mn_val=b[i];
        if(b[i]>mx_val)mx_val=b[i];
    }
    return 1;
}

void print_res(vector<long long>&res){
    sort(res.begin(),res.end());
    for(long long v:res)cout<<v<<' ';
    cout<<'\n';
}

void brute(){
    TimeGuard tg(0.85,START_CLK);
    vector<long long> res;
    for(int i=1;i<=n;i++){
        bool in_b=0;
        for(int j=1;j<=m;j++){
            if(tg.expired())return;
            if(b[j]==a[i]){in_b=1;break;}
        }
        if(!in_b)continue;
        bool dup=0;
        for(long long v:res){
            if(tg.expired())return;
            if(v==a[i]){dup=1;break;}
        }
        if(!dup)res.emplace_back(a[i]);
    }
    print_res(res);
}

void solve_freq_arr(){
    vector<long long> res;
    for(int i=1;i<=n;i++)freq_arr[(size_t)a[i]]=1;
    for(int i=1;i<=m;i++){
        if(freq_arr[(size_t)b[i]]){
            res.emplace_back(b[i]);
            freq_arr[(size_t)b[i]]=0;
        }
    }
    for(int i=1;i<=n;i++)freq_arr[(size_t)a[i]]=0;
    print_res(res);
}

void solve_hash(){
    unordered_map<long long,int,CustomHash> freq;
    freq.reserve((size_t)n+16);
    vector<long long> res;
    for(int i=1;i<=n;i++)freq[a[i]]=1;
    for(int i=1;i<=m;i++){
        auto it=freq.find(b[i]);
        if(it!=freq.end()&&it->second==1){
            res.emplace_back(b[i]);
            it->second=0;
        }
    }
    print_res(res);
}

bool sub_special(){
    if(n==0||m==0){cout<<'\n';return 1;}
    if(is_all_equal(a,n)&&is_all_equal(b,m)){
        if(a[1]==b[1])cout<<a[1]<<' ';
        cout<<'\n';
        return 1;
    }
    if(is_sorted_arr(a,n)&&is_sorted_arr(b,m)){
        vector<long long> res;
        int i=1,j=1;
        while(i<=n&&j<=m){
            if(a[i]<b[j])i++;
            else if(b[j]<a[i])j++;
            else{
                if(res.empty()||res.back()!=a[i])res.emplace_back(a[i]);
                i++;j++;
            }
        }
        for(long long v:res)cout<<v<<' ';
        cout<<'\n';
        return 1;
    }
    return 0;
}

void solve(){
    if(sub_special())return;
    if(mn_val>=0&&mx_val<=MAXV)solve_freq_arr();
    else solve_hash();
}

int main(){
    START_CLK=clock();
    ios_base::sync_with_stdio(0);cin.tie(0);
    if(fopen("Demphangiao.INP","r")){
        freopen("Demphangiao.INP","r",stdin);
        freopen("Demphangiao.OUT","w",stdout);
    }
    int t=1;
    while(t--){
        if(!read_input())break;
        debug(n,m,mn_val,mx_val);
        //brute();
        solve();
    }
    cerr<<"Time elapsed: "<<1.0*(clock()-START_CLK)/CLOCKS_PER_SEC<<"s\n";
    return 0;
}

#pragma GCC optimize("O3,unroll-loops")
// #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt") // Tang 2: De SIGILL tren CPU cu / Themis VM!
#include<iostream>
#include<cstdio>
#include<ctime>
#include<vector>
#include<algorithm>
#include<string>
#include<unordered_map>
#include<chrono>
#include<utility>
// Hay dung: <cstring> <cmath> <queue> <stack> <set> <map> <bitset> <numeric> <iomanip>
using namespace std;

#ifdef LOCAL
inline void _dbg(){cerr<<'\n';}
template<class T,class... U>void _dbg(const T&x,const U&...y){cerr<<x<<(sizeof...(y)?", ":"");_dbg(y...);}
#define debug(...) cerr<<"["<<#__VA_ARGS__<<"]: ",_dbg(__VA_ARGS__)
#else
#define debug(...) ((void)0)
#endif

// === 1. FastRead (fread - dung khi N>=5e5, khong tron voi cin/scanf) ===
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
	bool read_str(string&s){
		int c=gc();
		while(c!=EOF&&c<=' ')c=gc();
		if(c==EOF)return 0;
		s.clear();
		while(c>32){s.push_back((char)c);c=gc();}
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

// === 3. Anti-hash O(N^2) & Do thi mang phang ===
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
// unordered_map<long long,int,CustomHash> mp; mp.reserve(1<<16);

struct FlatGraph{
	int n,ecnt;
	vector<int> head,to,nxt;
	FlatGraph(int _n,int _m):n(_n),ecnt(0),head(_n+1,-1),to(2*_m),nxt(2*_m){} // 2*m cho vo huong
	void add_edge(int u,int v){
		to[ecnt]=v;nxt[ecnt]=head[u];head[u]=ecnt++;
	}
};

// === 4. Check nhanh tinh chat Subtask (1-indexed) ===
bool is_sorted_arr(const vector<int>&v,int len){
	for(int i=2;i<=len;i++)if(v[i]<v[i-1])return 0;
	return 1;
}
bool is_all_equal(const vector<int>&v,int len){
	for(int i=2;i<=len;i++)if(v[i]!=v[1])return 0;
	return 1;
}
bool is_binary_arr(const vector<int>&v,int len){
	for(int i=1;i<=len;i++)if(v[i]!=0&&v[i]!=1)return 0;
	return 1;
}
bool is_line_tree(const vector<int>&deg,int len){
	if(len<=2)return 1;
	for(int i=1;i<=len;i++)if(deg[i]>2)return 0;
	return 1;
}
bool is_star_tree(const vector<int>&deg,int len){
	if(len<=2)return 1;
	for(int i=1;i<=len;i++)if(deg[i]==len-1)return 1;
	return 0;
}

// === 5. Du lieu chung & Dieu phoi bai giai ===
clock_t START_CLK;
int n;
vector<int> a;

void read_input(){
	if(!(cin>>n))return;
	a.assign(n+1,0);
	for(int i=1;i<=n;i++)cin>>a[i];
}

void brute_dfs(int idx,long long cur,long long&best_ans,TimeGuard&tg){
	if(tg.expired())return;
	if(idx>n){
		if(cur>best_ans)best_ans=cur;
		return;
	}
	// brute_dfs(idx+1,cur+a[idx],best_ans,tg);
	// brute_dfs(idx+1,cur,best_ans,tg);
}

void brute(){
	// Cap phat mang lon cuc bo o day de tranh MLE cho sub lon; co the ket hop bitset<100005>
	TimeGuard tg(0.85,START_CLK);
	long long best_ans=-2e18;
	brute_dfs(1,0,best_ans,tg);
	// cout<<best_ans<<'\n';
}

bool sub_special(){
	// if(is_all_equal(a,n)){...;return 1;}
	// if(is_sorted_arr(a,n)){...;return 1;}
	// if(is_binary_arr(a,n)){...;return 1;}
	return 0;
}

void solve(){
	// Thuat toan chinh
}

int main(){
	START_CLK=clock();
	ios_base::sync_with_stdio(0);cin.tie(0);
	if(fopen("TENBAI.INP","r")){
		freopen("TENBAI.INP","r",stdin);
		freopen("TENBAI.OUT","w",stdout);
	}
	int t=1;
	// cin>>t;
	while(t--){
		read_input();
		// if(n<=20)brute();else if(!sub_special())solve();
		// brute();
		solve();
	}
	cerr<<"Time elapsed: "<<1.0*(clock()-START_CLK)/CLOCKS_PER_SEC<<"s\n";
	return 0;
}

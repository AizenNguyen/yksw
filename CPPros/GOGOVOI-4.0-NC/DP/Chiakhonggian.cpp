#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int n;
long long res=1;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		res=(res*2)%MOD;
	cout<<res;
}
// 0=1 1=2 2=4 3=8

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
short n;
int a[20];
long long sum;
vector<long long> ways;
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	for(int mask=1;mask<(1<<n);mask++){
		sum=0;
		for(int i=0;i<n;i++)
			if((mask>>i)&1)
				sum+=a[i];
		ways.emplace_back(sum);
	}
	sort(ways.begin(),ways.end());
	for(const long long& x:ways) cout<<x<<' ';
}
#include<iostream>
#include<bitset>
using namespace std;
bitset<30004> freq;
short n,x,MAX;
void brute(){
	for(short i=1;i<=n;i++){
		cin>>x;
		freq[x]=1;
	}
	for(short i=1;i<=30000;i++)
		if(freq[i]==0){
			cout<<i;
			return;
		}
}
void solve(){
	freq[0]=1;
	for(int i=1;i<=n;i++){
		cin>>x;
		freq[x]=1;
		MAX=MAX>x?MAX:x;
	}
	if(!freq[1]){
		cout<<1;
		return;
	}
	for(int i=0;i<=30000;i=freq._Find_next(i))
		if(freq[i+1]==0){
			cout<<i+1;
			break;
		}
}
int main(){
	if(fopen("manv.inp","r")){
		freopen("manv.inp","r",stdin);
		freopen("manv.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	//brute();
	solve();
}
#include<iostream>
using namespace std;
int main(){
	if(fopen("Quasong.inp","r")){
		freopen("Quasong.inp","r",stdin);
		freopen("Quasong.out","w",stdout);
	}
	ios_base::sync_with_stdio(0);cin.tie(0);
}
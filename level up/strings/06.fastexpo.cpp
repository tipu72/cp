#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int fastExpo(int a,int n){
	int ans=1;
	while(n>0){
		int last_bit=n&1;
		if(last_bit) ans*=a;
		a*=a;
		n>>=1;
	}
	return ans;
}

void mySolution()
{
	int a,n;
	cin>>a>>n;
	cout<<fastExpo(a,n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

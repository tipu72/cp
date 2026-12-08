#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

//recursion O(n^k);
int countWays(int n,int k){
	if(n<0) return 0;
	if(n==0) return 1;
	int ans=0;
	for(int i=1; i<=k; i++){
		ans+=countWays(n-i,k);
	}
	return ans;
}


void mySolution()
{
	int n,k;
	cin>>n>>k;
	cout<<countWays(n,k)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

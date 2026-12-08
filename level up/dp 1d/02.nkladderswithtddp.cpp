#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

//recursion O(n*k);
int countWaysDp(int n,int k,int *dp){
	if(n<0) return 0;
	if(n==0) return 1;
	if(dp[n]!=0) return dp[n];
	int ans=0;
	for(int i=1; i<=k; i++){
		ans+=countWaysDp(n-i,k,dp);
	}
	return dp[n]=ans;
}

void mySolution()
{
	int n,k;
	cin>>n>>k;
	int dp[1000]={0};
	cout<<countWaysDp(n,k,dp)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int minCoinChange(int n,vector<int> &coins){
	vector<int> dp(n+1,0);
	dp[0]=0;
	for(int i=1; i<=n; i++){
		dp[i]=INT_MAX;
		for(int j:coins){
			if(i-j>=0 and dp[i-j]!=INT_MAX){
				dp[i]=min(dp[i],dp[i-j]+1);
			}
		}
	}
	return dp[n]==INT_MAX?-1:dp[n];
}

void mySolution()
{
	vector<int> coins={1,3,7,10};
	int n;
	cin>>n;
	cout<<minCoinChange(n,coins)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

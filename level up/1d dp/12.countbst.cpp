#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

// exponential
int countBst(int n){
	if(n==0 or n==1) return 1;
	int ans=0;
	for(int i=1; i<=n; i++){
		int x=countBst(i-1);
		int y=countBst(n-i);
		ans+=x*y;
	}
	return ans;
}

// // o(n^2)
int countBstDp(int n,vector<int> &dp){
	dp[0]=dp[1]=1;
	for(int i=2; i<=n; i++){
		for(int j=1; j<=i; j++){
			dp[i]+=(dp[j-1]*dp[i-j]);
		}
	}
	return dp[n];
}

// o(n^2)
int countBstDp1(int n,vector<int> &dp){
	if(n==0 or n==1) return 1;
	if(dp[n]!=0) return dp[n];
	int ans=0;
	for(int i=1; i<=n; i++){
		int x=countBstDp1(i-1,dp);
		int y=countBstDp1(n-i,dp);
		ans+=x*y;
	}
	return dp[n]=ans;
}

void mySolution()
{
	int n;
	cin>>n;
	vector<int> dp(n+1,0);
	cout<<countBst(n)<<endl;
	cout<<countBstDp(n,dp)<<endl;
	cout<<countBstDp1(n,dp)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

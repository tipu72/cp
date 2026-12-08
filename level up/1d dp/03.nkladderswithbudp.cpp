#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

//bottom up O(n*k);
// int countWaysDp(int n,int k){
	// vector<int> dp(n+1,0);
	// dp[0]=1;
	// for(int i=1; i<=n; i++){
		// for(int j=1; j<=k; j++){
			// if(i-j>=0){
				// dp[i]+=dp[i-j];
			// }
		// }
	// }
	// return dp[n];
// }

//bottom up optimised O(n+k);
int countWaysDp(int n,int k){
	vector<int> dp(n+1,0);
	dp[0]=dp[1]=1;
	for(int i=2; i<=k; i++){
		dp[i]=2*dp[i-1];
	}
	for(int i=k+1; i<=n; i++){
		dp[i]=2*dp[i-1]-dp[i-k-1];
	}
	return dp[n];
}

void mySolution()
{
	int n,k;
	cin>>n>>k;
	cout<<countWaysDp(n,k)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

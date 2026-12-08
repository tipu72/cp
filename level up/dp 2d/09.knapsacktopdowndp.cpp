#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

// int knapsack(vector<int> &wts,vector<int> &prices,int N,int W){
	// vector<vector<int>> dp(N+1,vector<int>(W+1,0));
	// for(int n=1; n<=N; n++){
		// for(int w=1; w<=W; w++){
			// int inc=0,exc=0;
			// if(wts[n-1]<=w) inc=prices[n-1]+dp[n-1][w-wts[n-1]];
			// exc=dp[n-1][w];
			// dp[n][w]=max(inc,exc);
		// }
	// }
	// return dp[N][W];
// }

int knapsack(vector<int> &wts,vector<int> &prices,int n,int w){
	vector<vector<int>> dp(n+1,vector<int>(w+1,0));
	for(int i=1; i<=n; i++){
		for(int j=1; j<=w; j++){
			int inc=0,exc=0;
			if(wts[i-1]<=j) inc=prices[i-1]+dp[i-1][j-wts[i-1]];
			exc=dp[i-1][j];
			dp[i][j]=max(inc,exc);
		}
	}
	return dp[n][w];
}


void mySolution()
{
	vector<int> wts={2,7,3,4};
	vector<int> prices={5,20,20,10};
	int n=4,w=11;
	cout<<knapsack(wts,prices,n,w)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int wines(vector<int> &prices){
	int n=prices.size();
	vector<vector<int>> dp(n,vector<int>(n,0));
	for(int i=n-1; i>=0; i--){
		for(int j=0; j<n; j++){
			if(i==j) dp[i][j]=prices[i]*n;
			else if(i<j){
				int y=n-(j-i);
				int pick_left=prices[i]*y+dp[i+1][j];
				int pick_right=prices[j]*y+dp[i][j-1];
				dp[i][j]=max(pick_left,pick_right);
			}
		}
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}
	return dp[0][n-1];
}

void mySolution()
{
	vector<int> prices={2,3,5,1,4};
	cout<<wines(prices)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

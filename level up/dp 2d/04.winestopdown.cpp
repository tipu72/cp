#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int wines(vector<vector<int>> &dp,vector<int> &prices,int s,int e,int y){
	if(s>e) return 0;
	if(dp[s][e]!=0) return dp[s][e];
	int pick_left=y*prices[s]+wines(dp,prices,s+1,e,y+1);
	int pick_right=y*prices[e]+wines(dp,prices,s,e-1,y+1);
	return dp[s][e]=max(pick_left,pick_right);
}

void mySolution()
{
	vector<int> prices={2,3,5,1,4};
	int n=prices.size();
	vector<vector<int>> dp(n,vector<int>(n,0));
	cout<<wines(dp,prices,0,n-1,1)<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

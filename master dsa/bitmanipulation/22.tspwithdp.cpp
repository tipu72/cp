#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int tsp(vector<vector<int>> dist,int setOfCities,int city,int n,vector<vector<int>> &dp){
	if(setOfCities==(1<<n)-1) return dist[city][0];
	if(dp[setOfCities][city]!=-1) return dp[setOfCities][city];
	int ans=INT_MAX;
	for(int i=0; i<n; i++){
		if((setOfCities&(1<<i))==0){
			int subProb=dist[city][i]+tsp(dist,setOfCities|(1<<i),i,n,dp);
			ans=min(ans,subProb);
		}
	}
	dp[setOfCities][city]=ans;
	return ans;
}


void mySolution()
{
	vector<vector<int>> dist={
		{0,20,42,25},
		{20,0,30,34},
		{42,30,0,10},
		{25,34,10,0}
	};
	int n=4;
	vector<vector<int>> dp(1<<n,vector<int>(n,-1));
	cout<<tsp(dist,1,0,n,dp)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

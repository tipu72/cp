#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int minCost(vector<int> &stones,int n){
	vector<int> dp(n,0);
	dp[1]=abs(stones[1]-stones[0]);
	for(int i=2; i<n; i++){
		int op1=abs(stones[i]-stones[i-1])+dp[i-1];
		int op2=abs(stones[i]-stones[i-2])+dp[i-2];
		dp[i]=min(op1,op2);
	}
	return dp[n-1];
}

void mySolution()
{
	int n;
	cin>>n;
	vector<int> stones(n);
	for(int i=0; i<n; i++) cin>>stones[i];	
	cout<<minCost(stones,n)<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

//Recursive Solution
int maxProfit(vector<int> &prices,int n){
	if(n<=0) return 0;
	int ans=INT_MIN;
	for(int i=0; i<n; i++){
		int cut=i+1;
		int current_ans=prices[i]+maxProfit(prices,n-cut);
		ans=max(ans,current_ans);
	}
	return ans;
}

//bottom up solution
int maxProfitDp(vector<int> &prices,int n){
	vector<int> dp(n+1);
	dp[0]=0;
	for(int i=1; i<=n; i++){
		int ans=INT_MIN;
		for(int j=0; j<i; j++){
			int cut=j+1;
			int current_ans=prices[j]+dp[i-cut];
			ans=max(current_ans,ans);
		}
		dp[i]=ans;
	}
	return dp[n];
}

void mySolution()
{
	vector<int> prices={1,5,8,9,10,17,17,20};
	int n=prices.size();
	cout<<maxProfit(prices,n)<<endl;	
	//cout<< maxProfitDp(prices,n)<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

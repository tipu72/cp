#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

//Recursive Solution
int max_profit(int prices[],int n){
	//base case
	if(n<=0){
		return 0;
	}

	//rec case
	int ans = INT_MIN;

	for(int i=0;i < n;i++){
		int cut = i + 1;

		int current_ans = prices[i] + max_profit(prices,n - cut);
		ans = max(ans,current_ans);

	}
	return ans;
}

//bottom up solution
int max_profit_dp(int *prices,int n){

	int dp[n+1];
	dp[0] = 0;


	for(int len=1;len<=n;len++){

		int ans = INT_MIN;
		for(int i=0;i<len;i++){
			int cut = i + 1;
			int current_ans = prices[i] + dp[len - cut];
			ans = max(current_ans,ans);
		}
		//computed the ans for dp[len]
		dp[len] = ans;

	}

	return dp[n];
}

void mySolution()
{
	int prices[] = {1, 5, 8, 9, 10, 17, 17, 20};
	int n = sizeof(prices)/sizeof(int);
	
	cout<< max_profit_dp(prices,n)<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

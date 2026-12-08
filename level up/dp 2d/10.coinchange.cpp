#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];
//leetcode 518
class Solution{
public:
    int change(int amount,vector<int> &coins){
        vector<unsigned long long> dp(amount+1,0);
        dp[0]=1;
        for(int coin:coins){
            for(int j=coin; j<=amount; j++){
                dp[j]+=dp[j-coin];
            }
        }
        return dp[amount];
    }
};


long long coinChange(int s,int n,vector<int> coins,long long dp[500][100]){
    if(s==0) return 1;
    if(n<0 || s<0) return 0;
    if(dp[s][n]!=-1) return dp[s][n];    
    long long op1=coinChange(s,n-1,coins,dp);
    long long op2=coinChange(s-coins[n],n,coins,dp);
    return dp[s][n]=op1+op2;
}

long long findCombinations(int s,vector<int> coins){
    long long dp[500][100]={{-1}};
    return coinChange(s,coins.size()-1,coins,dp);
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

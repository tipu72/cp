#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int match(string &s,int n,string &p,int m,vector<vector<int>> &dp){
	if(n==0 && m==0) return 1;
	if(m==0) return 0;
	if(n==0){
		while(m>0){
			if(p[m-1]!='*') return 0;
			m--;
		}
		return 1;
	}
	if(dp[n][m]!=-1) return dp[n][m];
	if(p[m-1]=='*')
		return dp[n][m]=match(s,n-1,p,m,dp) || match(s,n,p,m-1,dp);
	else if(p[m-1]=='?' || s[n-1]==p[m-1])
		return dp[n][m]=match(s,n-1,p,m-1,dp);
	else return dp[n][m]=0;
}

bool isMatch(string s,string p){
	int n=s.length();
	int m=p.length();
	vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
	int ans=match(s,n,p,m,dp);
	if(ans==1) return true;
	else return false;
}


void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

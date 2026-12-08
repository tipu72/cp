#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int countSubSeq(string a,string b){
	int m=a.length();
	int n=b.length();
	vector<vector<int>> dp(m+1,vector<int>(n+1,0));
	for(int i=0; i<=m; i++) dp[i][0]=1;
	for(int i=1; i<=m; i++){
		for(int j=1; j<=n; j++){
			if(a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
			else dp[i][j]=dp[i-1][j];
			//cout<<dp[i][j]<<" ";
		}
		//cout<<endl;
	}
	return dp[m][n];
}

void mySolution()
{
	string a="ABCECDG";
	string b="ABC";
	cout<<countSubSeq(a,b)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

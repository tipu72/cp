#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int palindromePartitioningMinCuts(string s){
	int n=s.length();
	vector<vector<bool>> dp(n+1,vector<bool>(n,false));
	for(int i=0; i<n; i++) dp[i][i]=true;
	for(int len=2; len<=n; len++){
		for(int i=0; i<=n-len; i++){
			int j=i+len-1;
			if(len==2) dp[i][j]=(s[i]==s[j]);
			else dp[i][j]=(s[i]==s[j] and dp[i+1][j-1]);	
		}
	}
	vector<int> cuts(n+1,INT_MAX);
	for(int i=0; i<n; i++){
		if(dp[0][i]) cuts[i]=0;
		else{
			cuts[i]=cuts[i-1]+1;
			for(int j=1; j<i; j++){
				if(dp[j][i] and cuts[j-1]+1 < cuts[i]){
					cuts[i]=cuts[j-1]+1;
				}
			}
		}
	}
	return cuts[n-1];
}

int partitioning(string str){
    int ans=palindromePartitioningMinCuts(str);
    return ans;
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

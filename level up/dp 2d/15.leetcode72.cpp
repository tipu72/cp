#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    int minDistance(string str1,string str2){
        int n=str1.length();
        int m=str2.length();
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        // Base cases
        for(int i=0; i<=n; i++) dp[i][0]=i;
        for(int j=0; j<=m; j++) dp[0][j]=j;
        // Fill the DP table
        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){
                if(str1[i-1]==str2[j-1]){
                    dp[i][j]=dp[i-1][j-1];
                }else{
                    int insertOp=dp[i][j-1];
                    int deleteOp=dp[i-1][j];
                    int replaceOp=dp[i-1][j-1];
                    dp[i][j]=1+min({
                        insertOp,
                        deleteOp,
                        replaceOp
                    });
                }
            }
        }
        return dp[n][m];
    }
};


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

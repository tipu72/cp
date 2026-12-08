// #include<bits/stdc++.h>
// using namespace std;
// 
// int dp[105][105];
// int color[105][105];
// 
// int solve(vector<int> &a,int i,int j){
    // if(i==j) return 0;
    // if(dp[i][j] != -1) return dp[i][j];
    // int ans=INT_MAX;
    // for(int k=i; k<j; k++){
        // int left=solve(a,i,k);
        // int right=solve(a,k+1,j);
        // int smoke=left+right+color[i][k]*color[k+1][j];
        // ans=min(ans,smoke);
    // }
    // return dp[i][j]=ans;
// }
// 
// int minimumSmoke(vector<int> a){
    // int n=a.size();
    // memset(dp,-1,sizeof(dp));
    // // Precompute resulting color of every interval
    // for(int i=0; i<n; i++){
        // color[i][i]=a[i];
        // for(int j=i+1; j<n; j++){
            // color[i][j]=(color[i][j-1]+a[j])%100;
        // }
    // }
    // return solve(a,0,n-1);
// }
// 
// void mySolution()
// {
	// int n;
	// cin>>n;
    // vector<int> arr(n+1);
    // for(int i=0; i<n; i++){
        // cin>>arr[i];
    // }
	// cout<<minimumSmoke(arr)<<endl;
// }
// 
// int main()
// {
	// ios::sync_with_stdio(false);
  	// cin.tie(nullptr);
//   
	// int T=1; cin>>T;
	// while(T--) mySolution();
// 
	// return 0;
// }
// 


#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while(cin>>n){
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        int dp[101][101]={};
        int color[101][101]={};
        // Base case
        for(int i=0; i<n; i++){
            color[i][i]=a[i];
            dp[i][i]=0;
        }
        // len = length of current interval
        for(int len=2; len<=n; len++){
            for(int i=0; i+len<=n; i++){
                int j=i+len-1;
                dp[i][j]=INT_MAX;
                // Try every possible partition
                for(int k=i; k<j; k++){
                    int smoke=dp[i][k]+dp[k+1][j]+color[i][k]*color[k+1][j];
                    if (smoke<dp[i][j]) {
                        dp[i][j]=smoke;
                        color[i][j]=(color[i][k] + color[k+1][j])%100;
                    }
                }
            }
        }
        cout<<dp[0][n-1]<<endl;
    }
    return 0;
}

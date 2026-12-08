#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int minJumps(vector<int> &arr,vector<int> &dp,int n,int i){
    if(i==n-1) return 0;
    if(i>=n) return INT_MAX;
    if(dp[i]!=0) return dp[i];
    int ans=INT_MAX;
    int max_jumps=arr[i];
    for(int j=1; j<=max_jumps; j++){
        int next_cell=i+j;
        int subprob=minJumps(arr,dp,n,next_cell);
        if(subprob!=INT_MAX) ans=min(ans,subprob+1);
    }
    return dp[i]=ans;
}
int jump(vector<int> &arr) {
    int n=arr.size();
    vector<int> dp(n,0);	
    return minJumps(arr,dp,n,0);
}

void mySolution()
{
	vector<int> arr={3,4,2,1,2,3,7,1,1,3};	
	cout<<jump(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

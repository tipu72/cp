#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int maxNonAdjArrSum(vector<int> &arr,int n){
	vector<int> dp(n,0);
	if(n==1) return max(arr[0],0);
	if(n==2) return max(max(arr[0],arr[1]),0);
	dp[0]=max(arr[0],0);
	dp[1]=max(max(arr[0],arr[1]),0);
	for(int i=2; i<n; i++){
		int inc=arr[i]+dp[i-2];
		int exc=dp[i-1];
		dp[i]=max(inc,exc);
	}
	return dp[n-1];
}

void mySolution()
{
	vector<int> arr={6,10,12,7,9,14};
	int n=arr.size();
	cout<<maxNonAdjArrSum(arr,n)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

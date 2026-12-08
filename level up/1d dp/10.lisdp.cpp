#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int lis(vector<int> &arr,int n){
	vector<int> dp(n,1);
	int len=1;
	for(int i=1; i<n; i++){
		for(int j=0; j<i; j++){
			if(arr[i]>arr[j]){
				dp[i]=max(dp[i],dp[j]+1);
				len=max(len,dp[i]);
			}
		}
	}
	return len;
}

void mySolution()
{
	vector<int> arr={50,4,10,8,30,100};
	int n=arr.size();
	cout<<lis(arr,n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

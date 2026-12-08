#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int longestSubarrayKSum(vector<int> arr,int k){
	int n=arr.size();
	unordered_map<int,int> m;
	int sum=0,len=0;
	for(int i=0; i<n; i++){
		sum+=arr[i];
		if(sum==k) len=max(len,i+1);
		if(m.find(sum-k)!=m.end()) len=max(len,i-m[sum-k]);
		else m[sum]=i;
	}
	return len;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

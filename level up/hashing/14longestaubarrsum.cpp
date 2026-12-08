#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int longestSubarrayKSum(vector<int> arr,int k){
    int n=arr.size();
	unordered_map<int,int> m;
	int pre=0;
	int len=0;
	for(int i=0; i<n; i++){
		pre+=arr[i];
		if(pre==k) len=max(len,i+1);
		if(m.find(pre-k)!=m.end()) len=max(len,i-m[pre-k]);
		else m[pre]=i;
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

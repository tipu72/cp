#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int count_triplets(vector<int> &arr,int r){
	unordered_map<long,long> left,right;
	for(auto x:arr) right[x]++;//left[x]=0;
	int ans=0;
	for(auto x:arr){
		right[x]--;
		if(x%r==0){
			long b=x;
			long a=x/r;
			long c=x*r;
			ans+=left[a]*right[c];
		}
		left[x]++;
	}
	return ans;
}

void mySolution()
{
	int n,r;
	cin>>n>>r;
	vector<int> arr(n,0);
	for(int i=0; i<n; i++) cin>>arr[i];	
	cout<<count_triplets(arr,r)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int uniqueNum1(vector<int> &arr){
	int ans=0;
	for(auto x:arr) ans^=x;
	return ans;
}

int uniqueNum(vector<int> &arr){
	int n=arr.size();
	int cumulative_xor=0;
	for(int i=0; i<n; i++){
		cumulative_xor=cumulative_xor^arr[i];
	}
	return cumulative_xor;
}

void mySolution()
{
	vector<int> arr={5,4,3,2,1,2,3,4,5};
	cout<<uniqueNum(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

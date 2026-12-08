#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool cmp(vector<int> b1,vector<int> b2){
	return b1[2]>b2[2];
}

bool canPlace(vector<int> b1,vector<int> b2){
	if(b1[0]>b2[0] and b1[1]>b2[1] and b1[2]>b2[2]){
		return true;
	}
	return false;
}

int boxStacking(vector<vector<int>> &boxes){
	int n=boxes.size();
	sort(boxes.begin(),boxes.end(),cmp);
	vector<int> dp(n);
	for(int i=0; i<n; i++) dp[i]=boxes[i][2];
	int max_height=INT_MIN;
	for(int i=1; i<n; i++){
		for(int j=0; j<i; j++){
			if(canPlace(boxes[j],boxes[i])){
				int curr_height=boxes[i][2];
				if(dp[j]+curr_height>dp[i]){
					dp[i]=dp[j]+curr_height;
					max_height=max(max_height,dp[i]);
				}
			}
		}
	}
	// int max_height=INT_MIN;
	// for(int i=0; i<n; i++){
		// max_height=max(max_height,dp[i]);
	// }
	return max_height;
}

void mySolution()
{
	vector<vector<int>> boxes={
		{2,1,2},
		{3,2,3},
		{2,2,8},
		{2,3,4},
		{2,2,1},
		{4,4,5}
	};
	cout<<boxStacking(boxes)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];


class Solution {
public:
    int countTriplets(vector<int> &nums){
		int n=nums.size();
		vector<int> freq(1<<16,0);
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++){
				int mask=nums[i]&nums[j];
				freq[mask]++;
			}
		}
		int ans=0;
		for(int k=0; k<n; k++){
			for(int mask=0; mask<(1<<16); mask++){
				if((mask&nums[k])==0) ans+=freq[mask];
			}
		}
		return ans;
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

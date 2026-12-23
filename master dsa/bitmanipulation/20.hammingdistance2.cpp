#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    int totalHammingDistance(vector<int> &nums){
        int n=nums.size();
        int ans=0;

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                ans += __builtin_popcount(nums[i]^nums[j]);
            }
        }
        return ans;
    }
};

class Solution{
public:
    int totalHammingDistance(vector<int> &nums){
        int n=nums.size();
        int total=0; 
        // For each bit position (0 to 29, since nums[i] <= 10^9 < 2^30)
        for(int i=0; i<30; i++){
            int ones=0;
            for(int num:nums){
                ones+=(num>>i)&1;
            }
            int zeros=n-ones;
            total += ones*zeros;
        }
        return total;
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

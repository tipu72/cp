#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int> &nums){
        int maxRun=0,currentRun=0;
        for(int num:nums) maxRun=max(maxRun,currentRun=num?currentRun+1:0);
        return maxRun;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

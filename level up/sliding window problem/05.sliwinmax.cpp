#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> maxSlidingWindow(vector<int> &nums,int k){
    deque<int> dq;
    vector<int> result;
    for(int i=0; i<nums.size(); i++){
        if(!dq.empty() and dq.front()<=i-k) dq.pop_front();
        while(!dq.empty() and nums[dq.back()]<nums[i]) dq.pop_back();
        dq.push_back(i);
        if(i>=k-1) result.push_back(nums[dq.front()]);    
    }
    return result;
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
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

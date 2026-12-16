#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int findKthLargest(vector<int> nums,int k){
    sort(nums.begin(),nums.end());
    return nums[nums.size()-k];
}

int findKthLargest(vector<int> &nums,int k){
    priority_queue<int,vector<int>,greater<int>> pq;
    for(int num:nums){
        pq.push(num);
        if(pq.size()>k) pq.pop();
    }
    return pq.top();
}

void mySolution()
{
	string s="ccodingminutes";
	cout<<firstUniqChar(s)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

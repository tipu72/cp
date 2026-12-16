#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];


class Solution {
public:
    vector<int> smallestRange(vector<vector<int>> &nums){
        for(auto &list:nums) sort(list.begin(),list.end());
        // Min heap: {value, listIndex, elementIndex}
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>> > pq;
        int maxElement=INT_MIN;
        // Insert first element of every list
        for(int i=0; i<nums.size(); i++){
            pq.push({nums[i][0],i,0});
            maxElement=max(maxElement,nums[i][0]);
        }
        int rangeStart=0;
        int rangeEnd=INT_MAX;
        while(!pq.empty()){
            auto curr=pq.top();
            pq.pop();
            int minElement=curr[0];
            int listIndex=curr[1];
            int elementIndex=curr[2];
            // Update smallest range
            if(maxElement-minElement<rangeEnd-rangeStart){
                rangeStart=minElement;
                rangeEnd=maxElement;
            }
            // If this list has no more elements, stop
            if(elementIndex+1==nums[listIndex].size()) break;
            // Insert next element from the same list
            int nextElement=nums[listIndex][elementIndex+1];
            pq.push({nextElement,listIndex,elementIndex+1});
            maxElement=max(maxElement,nextElement);
        }
        return {rangeStart,rangeEnd};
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

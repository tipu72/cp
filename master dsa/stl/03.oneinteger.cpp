#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int oneInteger(vector<int> nums){
    priority_queue<int,vector<int>,greater<int>> pq;
    int ans=0;
    for(int i=0; i<nums.size(); i++) pq.push(nums[i]);
    int a,b,sum;
    while(pq.size()>1){
        a=pq.top();
        pq.pop();
        b=pq.top();
        pq.pop();
        sum=a+b;
        ans+=sum;
        pq.push(sum);
    }
    return ans;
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

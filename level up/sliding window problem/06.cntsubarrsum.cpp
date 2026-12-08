#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int subarraySum(vector<int> &nums,int k) {
    unordered_map<int,int> m;
    m[0]=1;   
    int sum=0, cnt=0;  
    for(int x:nums){
        sum+=x;
        if(m.count(sum-k)) cnt+=m[sum-k]; 
        m[sum]++;
    }  
    return cnt;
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

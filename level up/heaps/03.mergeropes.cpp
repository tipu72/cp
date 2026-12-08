#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int joinRopes(vector<int> &v,int n){
	priority_queue<int,vector<int>,greater<int>> minheap(v.begin(),v.end());
	int cost=0;
	while(minheap.size()>1){
		int a=minheap.top();
		minheap.pop();
		int b=minheap.top();
		minheap.pop();
		int sum=(a+b);
		cost+=sum;
		minheap.push(sum);
	}
	return cost;
}

void mySolution()
{
	int n;
	cin>>n;
	vector<int> arr={4,3,2,6};
	cout<<joinRopes(arr,n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void maxSubArrayK(vector<int> &arr,int k){
	int n=arr.size();
	deque<int> dq;
	int i;
	for(i=0; i<k; i++){
		while(!dq.empty() and arr[i]>arr[dq.back()]) dq.pop_back();
		dq.push_back(i);
	}
	
	for(; i<n; i++){
		cout<<arr[dq.front()]<<" ";
		while(!dq.empty() and dq.front()<=i-k) dq.pop_front();
		while(!dq.empty() and arr[i]>=arr[dq.back()]) dq.pop_back();
		dq.push_back(i);
	}
}

void mySolution()
{
	vector<int> arr={1,2,3,1,4,5,2,3,6};
	int k;
	cin>>k;
	maxSubArrayK(arr,k);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

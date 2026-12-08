#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> mergeKarrays(vector<vector<int>> &v,int k){
	//int k=v.size();
	priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> minheap;
	for(int i=0; i<k; i++){
		int element=v[i][0];
		minheap.push({element,i,0}); //ele,arr_idx,ele_idx;
	}
	vector<int> output;
	while(!minheap.empty()){
		auto top=minheap.top();
		minheap.pop();
		int element=top[0];
		int arr_idx=top[1];
		int ele_idx=top[2];
		output.push_back(element);
		if(ele_idx+1<v[arr_idx].size()){
			int next_element=v[arr_idx][ele_idx+1];
			minheap.push({next_element,arr_idx,ele_idx+1});
		}
	}
	return output;
}

void mySolution()
{
	int k;
	cin>>k;
	vector<vector<int>> arr={{10,15,20,30},{2,5,8,14,24},{0,11,60,90}};
	vector<int> res=mergeKarrays(arr,k);
	for(auto x:res) cout<<x<<" ";	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

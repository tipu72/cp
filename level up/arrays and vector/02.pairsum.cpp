#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

// vector<int> pairSum(vector<int> arr, int sum){
	// int n=arr.size();
	// vector<int> result;
	// unordered_set<int> s;
	// for(int i=0; i<n; i++){
		// int x=sum-arr[i];
		// if(s.find(x)!=s.end()){
			// result.push_back(x);
			// result.push_back(arr[i]);
			// return result;
		// }
		// s.insert(arr[i]);
	// }
	// return {};
// }

vector<int> pairSum(vector<int> &arr, int sum){
	int n=arr.size();
	vector<int> result;
	unordered_map<int,int> m;
	for(int i=0; i<n; i++){
		int target=sum-arr[i];
		if(m.find(target)!=m.end()){
			//return {target,arr[i]};//for return value
			return {m[target],i};//fro return index 
		}
		m[arr[i]]=i;
	}
	return {};
}

void mySolution()
{
	vector<int> arr={10,5,2,3,-6,9,11};
	int sum=4;
	auto p=pairSum(arr,sum);
	if(p.size()==0) cout<<"no such pair!"<<endl;
	else cout<<p[0]<<','<<p[1]<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

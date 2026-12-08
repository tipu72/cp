#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<vector<int>> triplets(vector<int> arr, int sum){
	int n=arr.size();
	sort(arr.begin(),arr.end());
	vector<vector<int>> result;
	for(int i=0; i<n-2; i++){
		int j=i+1;
		int k=n-1;
		while(j<k){
			int current_sum=arr[i]+arr[j]+arr[k];
			if(current_sum==sum){
				result.push_back({arr[i],arr[j],arr[k]});
				j++;
				k--;
			}else if(current_sum>sum) k--;
			else j++;
		}
	}
	return result;
}

void mySolution()
{
	vector<int> arr={1,2,3,4,5,6,7,8,9,15};
	int sum=18;
	auto result=triplets(arr,sum);
	
	for(auto v:result){
		for(auto x:v){
			cout<<x<<",";
		}
		cout<<endl;
	}
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

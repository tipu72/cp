#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int lower_bound(vector<int> arr,int key){
	int n=arr.size();
	int s=0;
	int e=n-1;
	int ans=-1;
	while(s<=e){
		int mid=(s+e)/2;
		if(key==arr[mid]){
			ans=mid;
			e=mid-1;
		}else if(key<arr[mid]) e=mid-1;
		else s=mid+1;
	}
	return ans;
}

int upper_bound(vector<int> arr,int key){
	int n=arr.size();
	int s=0;
	int e=n-1;
	int ans=-1;
	while(s<=e){
		int mid=(s+e)/2;
		if(key==arr[mid]){
			ans=mid;
			s=mid+1;
		}else if(key<arr[mid]) e=mid-1;
		else s=mid+1;
	}
	return ans;
}

void mySolution()
{
	vector<int> arr={0,1,1,2,3,3,3,4,5,5,5,10};
	int key;
	cin>>key;
	cout<<lower_bound(arr,key)<<endl;
	cout<<upper_bound(arr,key)<<endl;
	cout<<upper_bound(arr,key)-lower_bound(arr,key)+1<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

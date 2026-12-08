#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];


int rotated_search(vector<int> arr,int key){
	int s=0;
	int e=arr.size()-1;
	while(s<=e){
		int mid=(s+e)/2;
		if(key==arr[mid]) return mid;
		else if(arr[s]<=arr[mid]){
			if(key>=arr[s] and key<=arr[mid]) e=mid-1;
			else s=mid+1;
		}else{
			if(key>=arr[mid] and key<=arr[e]) s=mid+1;
			else e=mid-1;
		}
	}
	return -1;
}

void mySolution()
{
	vector<int> arr={4,5,6,7,0,1,2,3};
	int key;
	cin>>key;
	cout<<rotated_search(arr,key)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

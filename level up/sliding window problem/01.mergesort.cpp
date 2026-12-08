#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void merge(vector<int> &arr,int s,int e){
	int i=s;
	int m=(s+e)/2;
	int j=m+1;
	vector<int> temp;
	while(i<=m and j<=e){
		if(arr[i]<arr[j]){
			temp.push_back(arr[i]);
			i++;
		}else{
			temp.push_back(arr[j]);
			j++;
		}
	}
	while(i<=m) temp.push_back(arr[i++]);
	while(j<=e) temp.push_back(arr[j++]);
	for(int k=s; k<=e; k++) arr[k]=temp[k-s];
	//int k=0;
	// for(int idx=s; idx<=e; idx++) arr[idx]=temp[k++];
}

void mergesort(vector<int> &arr,int s,int e){
	if(s>=e) return;
	int m=(s+e)/2;
	mergesort(arr,s,m);
	mergesort(arr,m+1,e);
	merge(arr,s,e);
}

void mySolution()
{
	vector<int> arr={10,5,2,0,7,4,6};
	int s=0;
	int e=arr.size()-1;
	mergesort(arr,s,e);
	for(int x:arr) cout<<x<<" ";
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

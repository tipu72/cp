#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int merge(vector<int> &arr,int s,int e){
	int i=s;
	int m=(s+e)/2;
	int j=m+1;
	int cnt=0;
	vector<int> temp;
	while(i<=m and j<=e){
		if(arr[i]<=arr[j]){
			temp.push_back(arr[i]);
			i++;
		}else{
			cnt+=(m-i+1);
			temp.push_back(arr[j]);
			j++;
		}
	}
	while(i<=m) temp.push_back(arr[i++]);
	while(j<=e) temp.push_back(arr[j++]);
	for(int k=s; k<=e; k++) arr[k]=temp[k-s];
	//int k=0;
	// for(int idx=s; idx<=e; idx++) arr[idx]=temp[k++];
	return cnt;
}

int mergesort(vector<int> &arr,int s,int e){
	if(s>=e) return 0;
	int m=(s+e)/2;
	int c1=mergesort(arr,s,m);
	int c2=mergesort(arr,m+1,e);
	int ci=merge(arr,s,e);
	return c1+c2+ci;
}

void mySolution()
{
	vector<int> arr={0,5,2,3,1};
	int n=arr.size();
	int s=0;
	int e=n-1;
	cout<<mergesort(arr,s,e);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int partition(vector<int> &arr,int s,int e){
	int randomIndex=s+rand()%(e-s+1);
    swap(arr[randomIndex],arr[e]);
	int pivot=arr[e];
	int i=s;
	for(int j=s; j<e; j++){
		if(arr[j]<pivot){
			swap(arr[i],arr[j]);
			i++;
		}
	}
	swap(arr[i],arr[e]);
	return i;
}

void quicksort(vector<int> &arr,int s,int e){
	if(s>=e) return;
	int p=partition(arr,s,e);
	quicksort(arr,s,p-1);
	quicksort(arr,p+1,e);
}

void mySolution()
{
	vector<int> arr={10,5,2,0,7,4,6};
	int n=arr.size();
	int s=0;
	int e=n-1;
	quicksort(arr,s,e);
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

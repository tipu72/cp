#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int highestMountain(vector<int> arr){
	int n=arr.size();
	int largest=0;
	for(int i=1; i<n-1;){
		if(arr[i]>arr[i-1] and arr[i]>arr[i+1]){
			int cnt=1;
			int j=i;
			while(j>0 and arr[j]>arr[j-1]){j--;cnt++;}
			while(i<n-1 and arr[i]>arr[i+1]) {i++;cnt++;}
			largest=max(largest,cnt);
		}else i++;
	}
	return largest;
}

void mySolution()
{
	vector<int> arr={5,6,1,2,3,4,5,4,3,2,0,1,2,3,-2,4};
	cout<<highestMountain(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

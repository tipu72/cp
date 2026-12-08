#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void makeHousing(vector<int> arr, int k){
	int n=arr.size();
	int i=0,j=0,cs=0;
	while(j<n){
		cs+=arr[j];
		j++;
		while(cs>k and i<j){
			cs-=arr[i];
			i++;	
		}
		if(cs==k) cout<<i<<"-"<<j-1<<endl;	
	}
}

void mySolution()
{
	vector<int> plots={1,3,2,1,4,1,3,2,1,1};
	int k;
	cin>>k;
	makeHousing(plots,k);
	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

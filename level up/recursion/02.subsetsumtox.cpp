#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int countSubSets(vector<int> arr,int n,int i,int x){
	if(i==n){
		if(x==0) return 1;
		return 0;
	}
	int inc=countSubSets(arr,n,i+1,x-arr[i]);
	int exc=countSubSets(arr,n,i+1,x);
	return inc+exc;
}

void mySolution()
{
	vector<int> arr={10,12,15,6,19,20};
	int x;
	cin>>x;
	cout<<countSubSets(arr,arr.size(),0,x)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

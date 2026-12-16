#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> findClosestElements(vector<int> arr,int k,int x){
    int left=0;
    int right=arr.size()-k;
    while(left<right){
    	int mid=left+(right-left)/2;
    	if(x-arr[mid]>arr[mid+k]-x) left=mid+1;
    	else right=mid;
    }
    return vector<int> (arr.begin()+left,arr.begin()+left+k);
}

void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

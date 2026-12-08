#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool canPartition(vector<int> &arr,int k,int mid){
    int cnt=0;
    int curr_sum=0;
    for(int x:arr){
        curr_sum+=x;
        if(curr_sum>=mid){
            cnt++;
            curr_sum=0;
        }
    }
    return cnt>=k;
}
    
int getCoins(vector<int> &arr,int k){
    int s=0;
    int e=0;
    for(int x:arr) e+=x;
    // int s=*min_element(arr.begin(),arr.end());
    // int e=accumulate(arr.begin(),arr.end(),0);
    int ans=INT_MIN;
    while(s<=e){
        int mid=(s+e)/2;
        bool canPlace=canPartition(arr,k,mid);
        if(canPlace){
            ans=mid;
            s=mid+1;
        }else e=mid-1;
    }
    return ans;
}

void mySolution()
{
	//ector<int> arr={1,2,4,8,9};
	vector<int> arr={1,2,3,4};
	int k;
	cin>>k;
	cout<<getCoins(arr,k)<<endl;
		
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

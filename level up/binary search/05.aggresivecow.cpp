#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool canPlaceBirds(vector<int> &arr,int b,int mid){
	int n=arr.size();
    int birds=1;
    int location=arr[0];
    for(int i=1; i<=n-1; i++){
        int curr_location=arr[i];
        if(curr_location-location>=mid){
            birds++;
            location=curr_location;
            if(birds==b) return true;
        }
    }
    return false;
}
    
int findNests(vector<int> &arr,int b){
    sort(arr.begin(),arr.end());
    int n=arr.size();
    int s=0;
    int e=arr[n-1]-arr[0];
    int ans=-1;
    while(s<=e){
        int mid=(s+e)/2;
        bool canPlace=canPlaceBirds(arr,b,mid);
        if(canPlace){
            ans=mid;
            s=mid+1;
        }else e=mid-1;
    }
    return ans;
}

void mySolution()
{
	vector<int> arr={1,2,4,8,9};
	//vector<int> arr={1,2,3,4,7};
	int b;
	cin>>b;
	cout<<findNests(arr,b)<<endl;
		
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include<bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> &arr,int m,int mid){
    int n=arr.size();
    int cp=0;
    int cnt=1;  
    for(int i=0; i<n; i++){        
        if(cp+arr[i]>mid){
            cnt++;
            cp=arr[i];   
            if(cnt>m) return false;       
        }else cp+=arr[i];   
    }  
    return true;
}

int minPages(vector<int> arr,int m){
    int s=0;
    int e=0;    
    for(int x:arr){
        e+=x;
        s=max(s,x);
    }
	// int s=*max_element(arr.begin(),arr.end());
    // int e=accumulate(arr.begin(),arr.end(),0);
    int ans=INT_MAX;
    
    while(s<=e){
        int mid=(s+e)/2;
        if(isPossible(arr,m,mid)){
            ans=mid;
            e=mid-1;
        }else s=mid+1;     
    }
    return ans;
}

void mySolution()
{
	vector<int> arr={10,20,30,15};
	int m;
	cin>>m;
	cout<<minPages(arr,m)<<endl;
		
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
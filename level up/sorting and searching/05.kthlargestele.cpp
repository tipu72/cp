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

int quickselect(vector<int> &arr,int s,int e,int k){
    if(s==e) return arr[s];
    int p=partition(arr,s,e);
    if(k==p) return arr[p];
    else if(k<p) return quickselect(arr,s,p-1,k);
    else return quickselect(arr,p+1,e,k);
}    

int findKthLargest(vector<int> &arr, int k) {
    int n=arr.size();
    int s=0;
	int e=n-1;
	int ans=quickselect(arr,s,e,n-k);
    return ans;
}

void mySolution()
{
	vector<int> arr={10,5,2,0,7,4,6};
	int k;
	cin>>k;
	cout<<findKthLargest(arr,k)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

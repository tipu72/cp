#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool outOfOrder(vector<int> arr, int i){
	int x=arr[i];
	if(i==0) return x>arr[i+1];
	if(i==arr.size()-1) return x<arr[i-1];
	return x>arr[i+1] or x<arr[i-1];
}

pair<int,int> subarraySort(vector<int> &arr){
    int smallest=INT_MAX;
    int largest=INT_MIN;
    for(int i=0; i<arr.size(); i++){
    	int x=arr[i];
    	if(outOfOrder(arr,i)){
    		smallest=min(smallest,x);
    		largest=max(largest,x);
    	}
    }
    if(smallest==INT_MAX) return {-1,-1};
    int left=0;
    while(smallest>=arr[left]) left++;
    int right=arr.size()-1;
    while(largest<=arr[right]) right--;
    return {left,right};
}

// int findUnsortedSubarray(vector<int> &arr) {
    // int n=arr.size();
    // int left=-1, right=-1;
    // int largest=INT_MIN;
    // for(int i=0; i<n; i++){
    	// largest=max(largest,arr[i]);
    	// if(arr[i]<largest) right=i;
    // }
    // int smallest=INT_MAX;
    // for(int i=n-1; i>=0; i--){
    	// smallest=min(smallest,arr[i]);
    	// if(arr[i]>smallest) left=i;
    // }
    // if(right==-1) return 0;
    // return (right-left)+1;
// }

void mySolution()
{
	vector<int> arr={1,2,3,4,5,8,6,7,9,10,11};
	auto p=subarraySort(arr);
	cout<<p.first<<" and "<<p.second<<endl;
	
	
	//vector<int> arr={2,6,4,8,10,9,15};
	//vector<int> arr={2,1};
	//cout<<findUnsortedSubarray(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

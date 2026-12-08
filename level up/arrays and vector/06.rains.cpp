#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

// int trappedWater(vector<int> heights){
	// int n=heights.size();
	// if(n<=2) return 0;
	// vector<int> left(n,0),right(n,0);
	// left[0]=heights[0];
	// right[n-1]=heights[n-1];
	// for(int i=1; i<n; i++){
		// left[i]=max(left[i-1],heights[i]);
		// right[n-i-1]=max(right[n-i],heights[n-i-1]);
	// }
	// int water=0;
	// for(int i=0; i<n; i++) water+=min(left[i],right[i])-heights[i];	
	// return water;
// }

int trap(vector<int> &height){
    int left=0, right=height.size()-1;
    int leftMax=0, rightMax=0;
    int water=0;
    while(left<right){
        if(height[left]<height[right]){
            if(height[left]>=leftMax) leftMax=height[left];
            else water+=leftMax-height[left];
            left++;
        }else{
            if(height[right]>=rightMax) rightMax=height[right];
            else water+=rightMax-height[right];
            right--;
        }
    }
    return water;
}

void mySolution()
{
	vector<int> water={0,1,0,2,1,0,1,3,2,1,2,1};
	cout<<trappedWater(water)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

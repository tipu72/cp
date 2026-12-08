#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int maxSubArraySum(vector<int> &arr){
    int current_sum=0;
    int max_sum=INT_MIN;
    for(int x:arr) {
        current_sum+=x;
        if(current_sum<0) current_sum=0;
        max_sum=max(max_sum,current_sum);
    }
    return max_sum;
}

void mySolution()
{
	vector<int> arr={-1,2,3,4,-2,6,-8,3};
	cout<<maxSubArraySum(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

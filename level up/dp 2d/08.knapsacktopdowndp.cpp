#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int knapsack(vector<int> &wts,vector<int> &prices,int n,int w){
	if(n==0 or w==0) return 0;
	int inc=0,exc=0;
	if(wts[n-1]<=w) inc=prices[n-1]+knapsack(wts,prices,n-1,w-wts[n-1]);
	exc=knapsack(wts,prices,n-1,w);
	return max(inc,exc);
}

void mySolution()
{
	vector<int> wts={2,7,3,4};
	vector<int> prices={5,20,20,10};
	int n=4,w=11;
	cout<<knapsack(wts,prices,n,w)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

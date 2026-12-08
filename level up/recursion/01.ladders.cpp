#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int countWays(int n){
	if(n<0) return 0;
	if(n==0) return 1;
	
	return countWays(n-1)+countWays(n-2)+countWays(n-3);
}

void mySolution()
{
	int n;
	cin>>n;
	cout<<countWays(n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

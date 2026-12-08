#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

pair<int,int> subarraySorting(vector<int> a){
	int n=a.size();
	vector<int> b(a);
	sort(a.begin(),a.end());
	int i=0;
	int j=n-1;
	while(i<n and a[i]==b[i]) i++;	
	while(j>=0 and a[j]==b[j]) j--;
	if(i==n) return {-1,-1};
  	return {i,j};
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
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

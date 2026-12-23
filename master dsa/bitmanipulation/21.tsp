#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int tsp(vector<vector<int>> dist,int setOfCities,int city,int n){
	if(setOfCities==(1<<n)-1) return dist[city][0];
	int ans=INT_MAX;
	for(int i=0; i<n; i++){
		if((setOfCities&(1<<i))==0){
			int subProb=dist[city][i]+tsp(dist,setOfCities|(1<<i),i,n);
			ans=min(ans,subProb);
		}
	}
	return ans;
}

void mySolution()
{
	vector<vector<int>> dist={
		{0,20,42,25},
		{20,0,30,34},
		{42,30,0,10},
		{25,34,10,0}
	};
	cout<<tsp(dist,1,0,4)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

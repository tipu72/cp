#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int count_triangles(vector<pair<int,int>> points){
	unordered_map<int,int> freq_x;
	unordered_map<int,int> freq_y;
	for(auto p:points){
		int x=p.first;
		int y=p.second;
		freq_x[x]++;
		freq_y[y]++;
	}
	int ans=0;
	for(auto p:points){
		int x=p.first;
		int y=p.second;
		int fx=freq_x[x];
		int fy=freq_y[y];
		ans+=(fx-1)*(fy-1);
	}
	return ans;
}

void mySolution()
{
	int n;
	cin>>n;
	vector<pair<int,int>> points;
	for(int i=0; i<n; i++){
		int x,y;
		cin>>x>>y;
		points.push_back({x,y});
	}
	cout<<count_triangles(points)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

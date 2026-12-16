#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];


int distributeCandies(vector<int> candies){
   unordered_set<int> s(candies.begin(),candies.end());
   int maxCandies=candies.size()/2;
   return min((int)s.size(),maxCandies);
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

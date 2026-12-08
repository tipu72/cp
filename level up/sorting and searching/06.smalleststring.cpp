#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool cmp(string x,string y) {return x+y<y+x;}

void mySolution()
{
	vector<string> s={"a","ab","aba"};
	
	sort(s.begin(),s.end(),cmp);
	
	for(auto x:s) cout<<x;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

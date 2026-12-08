#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void generateBrackets(string ans,int n,int open,int close,int i){
	if(i==2*n) cout<<ans<<endl;
	if(open<n) generateBrackets(ans+'(',n,open+1,close,i+1);
	if(close<open) generateBrackets(ans+')',n,open,close+1,i+1);
}

void mySolution()
{
	string ans;
	int n;
	cin>>n;
	generateBrackets(ans,n,0,0,0);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

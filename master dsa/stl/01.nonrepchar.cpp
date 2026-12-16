#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int firstUniqChar(string s){
	int n=s.length();
	unordered_map<char,int> m;
	for(int i=0; i<n; i++) m[s[i]]++;
	for(int i=0; i<n; i++){
		if(m[s[i]]==1) return i;
	}
	return -1;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

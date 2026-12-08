#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool isSubSet(string s,string t){
	int i=s.length()-1;
	int j=t.length()-1;
	while(i>=0 and j>=0){
		if(s[i]==t[j]){
			i--;
			j--;
		}else i--;
	}
	if(j==-1) return true;
	return false;
}

void mySolution()
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<isSubSet(s1,s2)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

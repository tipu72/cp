#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int lcs(string s1,string s2,int i,int j){
	if(i==s1.length() or j==s2.length()) return 0;
	if(s1[i]==s2[i]) return 1+lcs(s1,s2,i+1,j+1);
	int op1=lcs(s1,s2,i+1,j);
	int op2=lcs(s1,s2,i,j+1);
	return max(op1,op2);
}

void mySolution()
{
	string s1="ABCD";
	string s2="ABEDG";
	cout<<lcs(s1,s2,0,0)<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int countSubSeq(string a,string b,int m,int n){
	if((m==-1 and n==-1) or n==-1) return 1;
	if(m==-1) return 0;
	if(a[m]==b[n]) return countSubSeq(a,b,m-1,n-1)+countSubSeq(a,b,m-1,n);
	return countSubSeq(a,b,m-1,n);
}

void mySolution()
{
	string a="ABCECDG";
	string b="ABC";
	int m=a.length();
	int n=b.length();
	cout<<countSubSeq(a,b,m-1,n-1)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

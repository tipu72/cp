#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void clearBitsInRange(int &n,int i,int j){
	int a=-1<<(j+1);
	int b=(1<<i)-1;
	int mask=a|b;
	n=n&mask;
}

void replaceBits(int &n,int i,int j,int m){
	clearBitsInRange(n,i,j);
	int mask=(m<<i);
	n=n|mask;
}

void mySolution()
{
	int n=15;
	int m=2;
	int i=1;
	int j=3;
	replaceBits(n,i,j,m);
	cout<<n<<endl;
	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

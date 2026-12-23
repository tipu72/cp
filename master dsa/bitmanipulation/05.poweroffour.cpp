#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool isPowerOfFour(int n){
    if(n<=0) return false;  
    return (n&(n-1))==0 && (n&1431655765)==n;
    //return n>0 && (n&(n-1))==0 && (n&0x55555555)!=0;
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

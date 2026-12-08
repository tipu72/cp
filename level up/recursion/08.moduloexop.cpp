#include <bits/stdc++.h>
using namespace std;

const int N=1000000007;
int idx[N];

long long int powerModulo(int a, int b){
   long long result=1;
   a%=N;
   while(b>0){
	   	if(b&1) result=(result*a)%N;
	   	a=(a*a)%N;
	   	b>>=1;
    } 	
    return result;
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

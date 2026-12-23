#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    int hammingDistance(int x,int y){
        int n=x^y;
        int cnt=0;
        while(n>0){
            n=n&(n-1);
            cnt++;
            // count+=n&1;
            // n=n>>1;
        }
        return cnt;
        //return __builtin_popcount(x^y);
    }
};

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

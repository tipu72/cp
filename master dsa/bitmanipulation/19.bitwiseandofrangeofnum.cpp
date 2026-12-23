#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    int rangeBitwiseAnd(int left,int right){
        int shift=0;
        while(left<right){
            left>>=1;
            right>>=1;
            shift++;
        }
        return left<<shift;
    }
};

class Solution{
public:
    int rangeBitwiseAnd(int left,int right){
        while(right>left){
            right&=(right-1);
        }
        return right;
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

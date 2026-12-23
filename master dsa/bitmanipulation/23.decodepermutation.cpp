#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    vector<int> decode(vector<int> &encoded){
        int n=encoded.size()+1;
        int total=(n%4==1)?1:0;
        //int total=0;
        // XOR of numbers from 1 to n
        //for(int i=1; i<=n; i++) total^=i;
        int oddXor=0;
        // XOR encoded elements at odd indices
        for(int i=1; i<encoded.size(); i+=2) oddXor^=encoded[i];
        int first=total^oddXor;
        vector<int> perm(n);
        perm[0]=first;
        for(int i=0; i<encoded.size(); i++){
            perm[i+1]=perm[i]^encoded[i];
        }
        return perm;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

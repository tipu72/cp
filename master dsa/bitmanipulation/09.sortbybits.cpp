#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    vector<int> sortByBits(vector<int> &arr){
        sort(arr.begin(),arr.end(),[](int a,int b){
            int countA=__builtin_popcount(a);
            int countB=__builtin_popcount(b);
            if(countA==countB) return a<b;
            return countA<countB;
        });
        return arr;
    }
};

void mySolution()
{
	int n;
	cin>>n;
	cout<<decToBinary(n)<<endl;		
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //qcin>>T;
	while(T--) mySolution();

	return 0;
}

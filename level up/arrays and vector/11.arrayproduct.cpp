#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> arrayProducts(vector<int> &arr) {
    int n=arr.size();
    vector<int> output(n,1);
    int prefix=1;
    for(int i=0; i<n; i++) {
        output[i]=prefix;
        prefix*=arr[i];
    }
    for(auto x:output) cout<<x<<" ";
    int suffix=1;
    for(int i=n-1; i>=0; i--) {
        output[i]*=suffix;
        suffix*=arr[i];
    }
    return output;
}

void mySolution()
{
	vector<int> arr={1,2,3,4,5};
	vector<int> output=arrayProducts(arr);
	for(auto x:output) cout<<x<<" ";
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

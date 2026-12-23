#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> decode(vector<int> encoded,int first){
	int n=encoded.size();
    vector<int> arr;
    //arr.reserve(n+1);
    arr.push_back(first);
    for(int i=0; i<n; i++){
        arr.push_back(arr[i]^encoded[i]);
    }
    return arr;
}

void mySolution()
{
	// int n;
	// cin>>n;	
	cout<<(2 xor 3)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

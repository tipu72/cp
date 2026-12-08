#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void mySolution()
{
	vector<int> arr={0,1,1,2,3,3,3,4,5,5,5,10};
	int key;
	cin>>key;
	cout<<upper_bound(arr.begin(),arr.end(),key)-lower_bound(arr.begin(),arr.end(),key)<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

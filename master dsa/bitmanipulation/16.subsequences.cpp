#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void overLayNum(vector<char> &arr,int number){
	int n=arr.size();
	for(int i=0; i<n; i++){
		if(number&(1<<i)) cout<<arr[i];
	}
	cout<<'\n';
}

void generateAllSubSequences(vector<char> &arr){
	int n=arr.size();
	for(int i=0; i<(1<<n); i++) overLayNum(arr,i);
	return;
}

void mySolution()
{
	vector<char> arr={'a','b','c'};
	// for(auto x:arr) cin>>x;
	generateAllSubSequences(arr);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

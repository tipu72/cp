#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int longestBand(vector<int> arr){
	//int n=arr.size();
	unordered_set<int> s;
	for(int x:arr) s.insert(x);
	int largestLen=0;
	
	for(auto x:s){
		int parent=x-1;
		if(s.find(parent)==s.end()){
			int next_no=x+1;
			int cnt=1;
			while(s.find(next_no)!=s.end()){
				next_no++;
				cnt++;
			}
			largestLen=max(largestLen,cnt);
		}
	}
	
	return largestLen;
}

void mySolution()
{
	vector<int> arr={1,9,3,0,18,5,2,4,10,7,12,6};
	cout<<longestBand(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

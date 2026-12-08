#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool cmp(int a,int b){
	return a<b;
}

void mySolution()
{
	vector<int> arr={10,15,20,13,6,90};
	priority_queue<int,vector<int>,greater<int>> heap;
	for(auto x:arr) heap.push(x);
	while(!heap.empty()){
		cout<<heap.top()<<endl;
		heap.pop();
	}
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

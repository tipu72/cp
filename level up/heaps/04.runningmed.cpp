#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void mySolution()
{
	priority_queue<int> maxheap;
	priority_queue<int,vector<int>,greater<int>> minheap;
	int d;
	cin>>d;
	maxheap.push(d);
	float med=d;
	cout<<med<<" ";
	cin>>d;
	
	while(d!=-1){
		if(maxheap.size()>minheap.size()){
			if(d<med){
				minheap.push(maxheap.top());
				maxheap.pop();
				maxheap.push(d);
			}else minheap.push(d);
			med=(maxheap.top()+minheap.top())/2.0;
		}else if(maxheap.size()==minheap.size()){
			if(d<med){
				maxheap.push(d);
				med=maxheap.top();
			}else{
				minheap.push(d);
				med=minheap.top();
			}
		}else{
			if(d<med) maxheap.push(d);
			else{
				maxheap.push(minheap.top());
				minheap.pop();
				minheap.push(d);
			}
			med=(maxheap.top()+minheap.top())/2.0;
		}
		cout<<med<<" ";
		cin>>d;
	}
	
	// priority_queue<int> maxheap;
    // priority_queue<int,vector<int>,greater<int>> minheap;
    // int d;
    // cin>>d;
    // maxheap.push(d);
    // cout<<d<<" ";
    // cin>>d;
//     
    // while(d!=-1){
    	// // Put the new value into the appropriate heap
        // if(d<=maxheap.top()) maxheap.push(d);
        // else minheap.push(d);
        // // Balance the heaps
        // if(maxheap.size()>minheap.size()+1){
            // minheap.push(maxheap.top());
            // maxheap.pop();
        // }else if(minheap.size()>maxheap.size()+1){
            // maxheap.push(minheap.top());
            // minheap.pop();
        // }
        // // Calculate median
        // double med;
        // if(maxheap.size()==minheap.size()){
            // med=(maxheap.top()+minheap.top())/2.0;
        // }else if(maxheap.size()>minheap.size()){
            // med=maxheap.top();
        // }else{
            // med=minheap.top();
        // }
        // cout<<med<<" ";
        // cin>>d;
    // }	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

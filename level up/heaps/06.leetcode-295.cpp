#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class MedianFinder {
public:
    priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;
    
    MedianFinder() {
    }
    
    void addNum(int d){
        if(maxheap.empty() or d<=maxheap.top()) maxheap.push(d);
        else minheap.push(d);
        if(maxheap.size()>minheap.size()+1) {
            minheap.push(maxheap.top());
            maxheap.pop();
        }else if(minheap.size()>maxheap.size()){
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }
    
    double findMedian(){
        if(maxheap.size()==minheap.size()){
            return(maxheap.top()+minheap.top())/2.0;
        }
        return maxheap.top();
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

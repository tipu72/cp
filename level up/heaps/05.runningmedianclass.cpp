#include<bits/stdc++.h>
using namespace std;

class MedianHandler{
public:
    float med; 
	priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap; 
    
    void push(int d){
        if(maxheap.empty() and minheap.empty()){
			med=d;
			maxheap.push(d);
		}else if(maxheap.size()>minheap.size()){
			if(d<=med){
				minheap.push(maxheap.top());
				maxheap.pop();
				maxheap.push(d);
			}else minheap.push(d);
			med=(maxheap.top()+minheap.top())/2.0;
		}else if(maxheap.size()==minheap.size()){
			if(d<=med){
				maxheap.push(d);
				med=maxheap.top();
			}else{
				minheap.push(d);
				med=minheap.top();
			}
		}else{
			if(d<=med) maxheap.push(d);
			else{
				maxheap.push(minheap.top());
				minheap.pop();
				minheap.push(d);
			}
			med=(maxheap.top()+minheap.top())/2.0;
		}
    }
    float getMedian(){
        return med;
    }
};
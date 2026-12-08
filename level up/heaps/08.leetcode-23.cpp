#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    struct cmp{
        bool operator()(ListNode *a, ListNode *b){return a->val>b->val;}
    };
    ListNode *mergeKLists(vector<ListNode*> &lists){
        priority_queue<ListNode*,vector<ListNode*>,cmp> minheap;
        // Put the first node of every list into the heap
        for(ListNode *head:lists){
            if(head!=nullptr) minheap.push(head);   
        }
        // Dummy node to simplify building the answer
        ListNode dummy(0);
        ListNode *tail=&dummy;
        while(!minheap.empty()){
            ListNode *temp=minheap.top();
            minheap.pop();
            // Add smallest node to result
            tail->next=temp;
            tail=tail->next;
            // Add next node from the same list
            if(temp->next!=nullptr) minheap.push(temp->next);
        }
        return dummy.next;
    }
};


void mySolution()
{
	int k;
	cin>>k;
	vector<vector<int>> arr={{10,15,20,30},{2,5,8,14,24},{0,11,60,90}};
	vector<int> res=mergeKarrays(arr,k);
	for(auto x:res) cout<<x<<" ";	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

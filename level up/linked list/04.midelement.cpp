#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	int data;
	node* next;

	node(int data){
		this->data=data;
		next=NULL;
	}
};

int getMid(node *head){
    node *slow=head,*fast=head->next;
    while(fast and fast->next){
    	slow=slow->next;
    	fast=fast->next->next;
    }
    return slow->data;
}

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

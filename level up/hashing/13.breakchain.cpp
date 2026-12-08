#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:  
	int data;
	node *next;
	node(int data){
	  this->data=data;
	}
};

node *breakChain(node *head){
	unordered_map<node*,bool> m;
	node *temp=head;
	node *prev=NULL;
	while(1){
		m[temp]=true;
	    prev=temp;
	    temp=temp->next;
	    if(m[temp]) break;  
	}
	if(prev!=NULL) prev->next=NULL;
	return head;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

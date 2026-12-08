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
		next=NULL;
	}	
};

void insertAtHead(node *&head,int data){
	if(head==NULL){
		head=new node(data);
		return;
	}
	node *n=new node(data);
	n->next=head;
	head=n;
}

node *merge(node *a,node *b){
	if(a==NULL) return b;
	if(b==NULL) return a;
	node *c;
	if(a->data<b->data){
		c=a;
		c->next=merge(a->next,b);
	}else{
		c=b;
		c->next=merge(a,b->next);
	}
	return c;
}

node *getMid(node *head){
    node *slow=head,*fast=head->next;
    while(fast and fast->next){
    	slow=slow->next;
    	fast=fast->next->next;
    }
    return slow;
}

node *mergeSort(node *head){
	if(head==NULL or head->next==NULL) return head;
	node *mid=getMid(head);
	node *a=head;
	node *b=mid->next;
	mid->next=NULL;
	a=mergeSort(a);
	b=mergeSort(b);
	return merge(a,b);
	
}

void printLL(node *head){
	while(head!=NULL){
		cout<<head->data<<"-->";
		head=head->next;
	}
	cout<<endl;
}

void mySolution()
{
	node *a=NULL;
	insertAtHead(a,10);
	insertAtHead(a,7);
	insertAtHead(a,5);
	insertAtHead(a,1);
	insertAtHead(a,6);
	insertAtHead(a,3);
	insertAtHead(a,2);
	printLL(a);
	a=mergeSort(a);
	printLL(a);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

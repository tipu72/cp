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

void insertAtPosition(node *&head,int data,int pos){
	if(pos==0) insertAtHead(head,data);
	node *temp=head;
	for(int j=1; j<=pos-1; j++){
		temp=temp->next;
	}
	node *n=new node(data);
	n->next=temp->next;
	temp->next=n;
}

node *recReverse(node *head){
	if(head==NULL or head->next==NULL) return head;
	node *sHead=recReverse(head->next);
	head->next->next=head;
	head->next=NULL;
	return sHead;	
}

void reverse(node *&head){
	node *prev=NULL;
	node *curr=head;
	node *temp;
	while(curr!=NULL){
		temp=curr->next;
		curr->next=prev;
		prev=curr;
		curr=temp;
	}
	head=prev;
	return;
}

node *kReverse(node *&head,int k){
	if(head==NULL) return head;
	node *prev=NULL;
	node *curr=head;
	node *temp;
	int cnt=1;
	while(curr!=NULL and cnt<=k){
		temp=curr->next;
		curr->next=prev;
		prev=curr;
		curr=temp;
		cnt++;
	}
	if(temp!=NULL) head->next=kReverse(temp,k);
	return prev;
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
	node *head=NULL;
	insertAtHead(head,5);
	insertAtHead(head,4);
	insertAtHead(head,3);
	insertAtHead(head,2);
	insertAtHead(head,1);
	//insertAtPosition(head,33,3);
	printLL(head);
	//head=recReverse(head);
	head=kReverse(head,3);
	//reverse(head);
	printLL(head);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

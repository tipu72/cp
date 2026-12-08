#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

struct node{
	int data;
	node *left;
	node *right;
	node(int val){
		data=val;
		left=right=NULL;
	}
};

node *insert(node *root, int val){
	if(root==NULL) return new node(val);
	if(val<root->data) root->left=insert(root->left,val);
	else root->right=insert(root->right,val);
	return root;	
}

bool search(node *root, int key){
	if(root==NULL) return false;
	if(key==root->data) return true;
	if(key<root->data) return search(root->left,key);
	else return search(root->right,key);		
}

void printInOrder(node *root){
	if(root==NULL) return;
	printInOrder(root->left);
	cout<<root->data<<" ";
	printInOrder(root->right);
}

class LinkedList{
public:
	node *head;
	node *tail;
};

LinkedList tree2LL(node *root){
	LinkedList l;
	//base case
	if(root==NULL){
		l.head=l.tail=NULL;
		return l;
	}
	//4 cases
	if(root->left==NULL and root->right==NULL){
		l.head=l.tail=root;
	}else if(root->left!=NULL and root->right==NULL){
		LinkedList leftLL=tree2LL(root->left);
		leftLL.tail->right=root;
		l.head=leftLL.head;
		l.tail=root;
	}else if(root->left==NULL and root->right!=NULL){
		LinkedList rightLL=tree2LL(root->right);
		root->right=rightLL.head;
		l.head=root;
		l.tail=rightLL.tail;
	}else{
		LinkedList leftLL=tree2LL(root->left);
		LinkedList rightLL=tree2LL(root->right);
		leftLL.tail->right=root;
		root->right=rightLL.head;
		l.head=leftLL.head;
		l.tail=rightLL.tail;
	}
	return l;
}

void mySolution()
{
	node *root=NULL;
	int arr[]={8,3,10,1,6,14,4,7,13};
	for(int x:arr) root=insert(root,x);
	//printInOrder(root);
	LinkedList l=tree2LL(root);
	node *temp=l.head;
	while(temp!=NULL){
		cout<<temp->data<<"--> ";
		temp=temp->right;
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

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

node *inorderSucc(node *root,node *target){
	// If Right Subtree 
	if(target->right!=NULL){
		node *temp=target->right;
		while(temp->left!=NULL) temp=temp->left;
		return temp;
	}
	// Otherwise 
	node *temp=root;
	node *succ=NULL;
	while(temp!=NULL){
		if(temp->data>target->data){
			succ=temp;
			temp=temp->left;
		}else if(temp->data<target->data) temp=temp->right;
		else break;	
	}
	return succ;
}

void mySolution()
{
	node *root=NULL;;
	root=insert(root,8);
	root=insert(root,3);
	root=insert(root,10);
	root=insert(root,1);
	root=insert(root,6);
	root=insert(root,14);
	root=insert(root,4);
	root=insert(root,7);
	root=insert(root,13);

	//Test our Code
	node *t1=root->left->right->right;
	node *t2=root->right;

	cout<<"Inorder succ of 7 is "<<inorderSucc(root,t1)->data<<endl;
	cout<<"Inorder succ of 10 is "<<inorderSucc(root,t2)->data<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

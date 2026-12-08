#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	int data;
	node *left;
	node *right;
	node(int val){
		data=val;
		left=right=NULL;
	}
};

node *buildTree(){
	int val;
	cin>>val;
	if(val==-1) return NULL;
	node *n=new node(val);
	n->left=buildTree();
	n->right=buildTree();
	return n;
}

void preOrder(node *root){
	if(root==NULL) return;
	cout<<root->data<<" ";
	preOrder(root->left);
	preOrder(root->right);
}

void inOrder(node *root){
	if(root==NULL) return;
	inOrder(root->left);
	cout<<root->data<<" ";
	inOrder(root->right);
}

void postOrder(node *root){
	if(root==NULL) return;
	postOrder(root->left);
	postOrder(root->right);
	cout<<root->data<<" ";
}

node *levelOrderBuild(){
	int val;
	cin>>val;
	node *root=new node(val);	
	queue<node*> q;
	q.push(root);
	
	while(!q.empty()){
		node *temp=q.front();
		q.pop();
		int c1,c2;
		cin>>c1>>c2;
		if(c1!=-1){
			temp->left=new node(c1);
			q.push(temp->left);
		}
		if(c2!=-1){
			temp->right=new node(c2);
			q.push(temp->right);
		}
	}
	return root;	
}

void levelOrder(node *root){
	queue<node*> q;
	q.push(root);
	q.push(NULL);
	while(!q.empty()){
		node *temp=q.front();
		if(temp==NULL){
			cout<<endl;
			q.pop();
			if(!q.empty()){
				q.push(NULL);
			}
		}else{
			q.pop();
			cout<<temp->data<<" ";
			if(temp->left) q.push(temp->left);
			if(temp->right) q.push(temp->right);
		}
	}
	return;
}

int height(node *root){
	if(root==NULL) return 0;
	int h1=height(root->left);
	int h2=height(root->right);
	return 1+max(h1,h2);
}
	
void mySolution()
{
	//input:1 2 4 -1 -1 5 7 -1 -1 -1 3 -1 6 -1 -1
	node *root=buildTree();
	preOrder(root);
	cout<<endl;
	inOrder(root);
	cout<<endl;
	postOrder(root);
	cout<<endl;
	levelOrder(root);
	cout<<endl;
	//input:1 2 3 4 5 -1 6 -1 -1 7 -1 -1 -1 -1 -1
	// node *root=levelOrderBuild();
	// levelOrder(root);
	// cout<<endl;
	cout<<height(root);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	int data;
	node *left;
	node *right;
	node(int data){
		this->data=data;
		left=NULL;
		right=NULL;
	}
};

node *buildTree(){
	int data;
	cin>>data;
	if(data==-1) return NULL;
	node *n=new node(data);
	n->left=buildTree();
	n->right=buildTree();
	return n;
}

int height(node *root){
	if(root==NULL) return 0;
	int h1=height(root->left);
	int h2=height(root->right);
	return 1+max(h1,h2);
}

int diameter(node *root){
	if(root==NULL) return 0;
	int d1=height(root->left)+height(root->right);
	int d2=diameter(root->left);
	int d3=diameter(root->right);
	return max(d1,max(d2,d3));
}

class hdpair{
public:
	int height;
	int diameter;
};

hdpair optDiameter(node *root){
	hdpair p;
	if(root==NULL){
		p.height=p.diameter=0;
		return p;
	}
	hdpair Left=optDiameter(root->left);
	hdpair Right=optDiameter(root->right);
	p.height=max(Left.height,Right.height)+1;
	int d1=Left.height+Right.height;
	int d2=Left.diameter;
	int d3=Right.diameter;
	p.diameter=max(d1,max(d2,d3));
	return p;	
}

node *levelOrderBuild(){
	int data;
	cin>>data;
	node *n=new node(data);
	queue<node*> q;
	q.push(n);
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
	return n;
}

void levelOrderPrint(node *root){
	queue<node*> q;
	q.push(root);
	q.push(NULL);
	while(!q.empty()){
		node *temp=q.front();
		if(temp==NULL){
			cout<<endl;
			q.pop();
			if(!q.empty()) q.push(NULL);
		}else{
			q.pop();
			cout<<temp->data<<" ";
			if(temp->left) q.push(temp->left);
			if(temp->right) q.push(temp->right);
		}
	}
	return;
}

int replaceWithSum(node *root){
	if(root==NULL) return 0;
	if(root->left==NULL and root->right==NULL) return root->data;
	int ls=replaceWithSum(root->left);
	int rs=replaceWithSum(root->right);
	int temp=root->data;
	root->data=ls+rs;
	return temp+root->data;
}

pair<int,bool> isHeightBalanced(node *root){
	pair<int,bool> p,Left,Right;
	if(root==NULL){
		p.first=0;
		p.second=true;
		return p;
	}
	Left=isHeightBalanced(root->left);
	Right=isHeightBalanced(root->right);
	int height=max(Left.first,Right.first)+1;
	if(abs(Left.first-Right.first)<=1 and Left.second and Right.second){
		return {height,true};
	}
	return {height,false};
}

class Pair{
public:
	int inc;
	int exc;
};

Pair maxSubSetSum(node *root){
	Pair p,Left,Right;
	if(root==NULL){
		p.inc=p.exc=0;
		return p;
	}
	Left=maxSubSetSum(root->left);
	Right=maxSubSetSum(root->right);
	p.inc=root->data+Left.exc+Right.exc;
	p.exc=max(Left.inc,Left.exc)+max(Right.inc,Right.exc);
	return p;
}

void mySolution()
{
	//1 2 4 -1 -1 5 7 -1 -1 -1 3 -1 6 -1 -1
	//node *root=buildTree();
	//1 2 3 4 5 -1 6 -1 -1 7 -1 -1 -1 -1 -1
	node *root=levelOrderBuild();
	//replaceWithSum(root);
	levelOrderPrint(root);
	cout<<diameter(root)<<endl;
	cout<<optDiameter(root).diameter<<endl;
	
	Pair p=maxSubSetSum(root);
	cout<<max(p.inc,p.exc)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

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
		left=NULL;
		right=NULL;
	}
};

void traverseTree(node *root,map<int,vector<int>> &m,int d){
	if(root==NULL) return;
	m[d].push_back(root->data);
	traverseTree(root->left,m,d-1);
	traverseTree(root->right,m,d+1);
}

void verticalOrderPrint(node *root){		
	map<int,vector<int>> m;
	int d=0;
	traverseTree(root,m,d);
	//Keys are sorted (-2, -1,0,1,2,3.....)
	for(auto p:m){
		int key=p.first;
		vector<int> line=p.second;
		for(auto data:line) cout<<data<<" ";
		cout <<endl;
	}	
	return;
}

void mySolution()
{
	node* root=new node(1);
	root->left=new node(2);
    root->right=new node(3);
    root->left->left=new node(4);
    root->left->right=new node(5);
    root->right->left=new node(6);
    root->right->right=new node(7);
    root->right->left->right=new node(8);
    root->right->right->right=new node(9);

    verticalOrderPrint(root);	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	int data;
	node *left;
	node *right;

	node(int d){
		data=d;
		left=NULL;
		right=NULL;
	}
};

node *lca(node *root,int a,int b){
	while(root!=NULL){
		if(a<root->data and b<root->data) root=root->left;
		else if(a>root->data and b>root->data) root=root->right;
		else return root;
	}
	return NULL;
}


// class Solution{
// public:
    // node *findLCA(node *root, node *n1, node *n2){
		// while(root!=NULL){
			// if(n1->data<root->data and n2->data<root->data) root=root->left;
			// else if(n1->data>root->data and n2->data>root->data) root=root->right;
			// else return root;
		// }
		// return NULL;      
    // }
// };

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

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

node *insert(node *root,int val){
	if(root==NULL) return new node(val);
	if(val<root->data) root->left=insert(root->left,val);
	else root->right=insert(root->right,val);
	return root;
}

bool search(node *root,int key){
	if(root==NULL) return false;
	if(key==root->data) return true;
	if(key<root->data) return search(root->left,key);
	else return search(root->right,key);	
}

node *sortedArrayToBST(vector<int> &arr,int start,int end){ 
    if(start>end) return NULL; 
    int mid=(start+end)/2; 
    node *root=new node(arr[mid]);
    //create left & right subtrees recursively
    root->left=sortedArrayToBST(arr,start,mid-1); 
    root->right=sortedArrayToBST(arr,mid+1,end); 
    return root;
}

void printInOrder(node *root){
	if(root==NULL) return;
	printInOrder(root->left);
	cout<<root->data<<" ";
	printInOrder(root->right);
}

void mySolution()
{
	node *root=NULL;
	vector<int> arr={8,3,10,1,6,14,4,7,13};
	for(auto x:arr) root=insert(root,x);
	printInOrder(root);
	// cout<<endl;
	// cout<<search(root,15);
	sortedArrayToBST(arr,0,arr.size()-1);
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

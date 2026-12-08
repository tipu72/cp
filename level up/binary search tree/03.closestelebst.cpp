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

int closestEleInBST(node *root,int key){
	if(root==NULL) return -1;
	int closest=root->data;
	int min_diff=INT_MAX;
	node *temp=root;
	while(temp!=NULL){
		int curr_diff=abs(temp->data-key);
		if(curr_diff==0) return temp->data;
		if(curr_diff<min_diff){
			min_diff=curr_diff;
			closest=temp->data;
		}
		if(temp->data<key) temp=temp->right;
		else temp=temp->left; 
	}
	return closest;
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
	int arr[]={8,3,10,1,6,14,4,7,13};
	for(auto x:arr) root=insert(root,x);
	// printInOrder(root);
	// cout<<endl;
	// cout<<search(root,15);
	//Call from Main
	//sortedArrayToBST(arr,0,n-1);
	cout<<closestEleInBST(root,16);
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Node{
  public:
   int data;
   Node *left;
   Node *right;
   Node *parent;
};

Node *findInOrderSuccessor( Node *target ){
    if(target->right!=NULL){
    	Node *temp=target->right;
    	while(temp->left!=NULL) temp=temp->left;
    	return temp;
    }
    
    Node *temp=target->parent;
    while(temp!=NULL and target==temp->right){
    	target=temp;
    	temp=temp->parent;
    }
    return temp;
}


void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Node{
  public:
   int data;
   Node *left;
   Node *right;

   Node(int key){
       data=key;
       left=right=NULL;
   }
};

bool isBSTUtil(Node *node,int min,int max){
    if(node==NULL) return true;         
    if(node->data<min or node->data>max) return false;
    return isBSTUtil(node->left,min,node->data) and isBSTUtil(node->right,node->data,max); 
}

bool isBST(Node *root){
    return isBSTUtil(root,INT_MIN,INT_MAX);  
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
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

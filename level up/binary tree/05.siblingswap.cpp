#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Node{
public:
   int data;
   Node *left;
   Node *right;

   Node(int val){
       data=val;
       left=right=NULL;
   }
};

bool equal(Node *x, Node *y){
    if(x==y) return true;
    return (x and y) and (x->data==y->data) and
    ((equal(x->left,y->left) and equal(x->right,y->right)) or
    (equal(x->left,y->right) and equal(x->right,y->left)))    
}

bool equal(Node *x, Node *y){
    //Complete the Function
    if(x==y) return true;
    return (x && y) && (x->data==y->data) &&
        ((equal(x->left,y->left) && equal(x->right,y->right)) ||
        (equal(x->right,y->left) && equal(x->left,y->right)));   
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

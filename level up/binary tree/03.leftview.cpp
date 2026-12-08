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

int max_level=0;
void leftViewUtil(vector<int> &v,Node *root,int level){
    if(root==NULL) return;
    // If this is the first node of its level
    if(max_level<level){
        v.push_back(root->data);
        max_level=level;
    }
    // Recur for left and right subtrees
    leftViewUtil(v,root->left,level+1);
    leftViewUtil(v,root->right,level+1);
}
 
// Function to get the left view
vector<int> leftView(Node *root){
    max_level=0; // initialise max_level with 0 here
    vector<int> ans;
    // calling util function
    leftViewUtil(ans,root,1);
    return ans;
}

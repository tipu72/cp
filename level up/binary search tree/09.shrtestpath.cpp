#include <iostream>
using namespace std;

struct node{
    int data;
    node *left;
    node *right;

    node(int value){
        data=value;
        left=right=nullptr;
    }
};

// Find LCA in a BST
node *findLCA(node *root,int a,int b){
    while(root!=nullptr){
        if(a<root->data and b<root->data) root=root->left;
        else if(a>root->data and b>root->data) root=root->right;
        else return root;
    }
    return nullptr;
}

// Find distance from root to target
int findDistance(node *root,int target){
    int distance=0;
    while(root!=nullptr){
        if(root->data==target) return distance;
        if(target<root->data) root=root->left;
        else root=root->right;
        distance++;
    }
    return -1;
}

// Find shortest path length between two nodes
int shortestPath(node *root,int a,int b){
    node *lca=findLCA(root,a,b);
    int d1=findDistance(lca,a);
    int d2=findDistance(lca,b);
    return d1+d2;
}

int main() {
    node *root=new node(10);
    root->left=new node(4);
    root->right=new node(15);
    root->left->left=new node(2);
    root->left->right=new node(5);
    root->right->left=new node(13);
    root->right->right=new node(22);
    root->left->left->left=new node(1);
    root->right->left->right=new node(14);
    cout<<shortestPath(root,1,4)<<endl;   // 2
    cout<<shortestPath(root,2,13)<<endl;  // 4
    cout<<shortestPath(root,5,14)<<endl;  // 5
}

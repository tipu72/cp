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

void printAtLevelK(vector<int> &v,node *root,int k){
	if(root==NULL) return;
	if(k==0){
		v.push_back(root->data);
		return;
	}
	printAtLevelK(v,root->left,k-1);
	printAtLevelK(v,root->right,k-1);
	return;
}

int printNodesAtDistanceK(vector<int> &v,node *root,node *target,int k){ 
    if(root==NULL) return -1;
    if(root==target){
    	printAtLevelK(v,target,k);
    	return 0;
    }
    int dl=printNodesAtDistanceK(v,root->left,target,k);
    if(dl!=-1){
    	if(dl+1==k) v.push_back(root->data);
    	else printAtLevelK(v,root->right,k-2-dl);
    	return dl+1;
    }
    int dr=printNodesAtDistanceK(v,root->right,target,k);
    if(dr!=-1){
    	if(dr+1==k) v.push_back(root->data);
    	else printAtLevelK(v,root->left,k-2-dr);
    	return dr+1;
    }
    return -1;
}

vector<int> nodesAtDistanceK(node *root,node *target,int k){    
    vector<int> ans;
    printNodesAtDistanceK(ans,root,target,k);
    sort(ans.begin(),ans.end());
    return ans;    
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

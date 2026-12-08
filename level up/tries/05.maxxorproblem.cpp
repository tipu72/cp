#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	node *left;
	node *right;
};

class trie{
	node *root;
public:	
	trie(){
		root=new node();	
	}
	void insert(int n){
		node *temp=root;
		for(int i=31; i>=0; i--){
			int bit=(n>>i)&1;
			if(bit==0){
				if(temp->left==NULL) temp->left=new node();
				temp=temp->left;
			}else{
				if(temp->right==NULL) temp->right=new node();
				temp=temp->right;
			}
		}
	}
	int max_xor_helper(int n){
		int cur_ans=0;
		node *temp=root;
		for(int j=31; j>=0; j--){
			int bit=(n>>j)&1;
			if(bit==0){
				if(temp->right!=NULL){
					temp=temp->right;
					cur_ans+=(1<<j);
				}else temp=temp->left;
			}else{
				if(temp->left!=NULL){
					temp=temp->left;
					cur_ans+=(1<<j);
				}else temp=temp->right;
			}
		}
		return cur_ans;
	}
	int max_xor(vector<int> &arr){
		int max_xor=0;
		int n=arr.size();
		for(int i=0; i<n; i++){
			int value=arr[i];
			insert(value);
			int cur_xor=max_xor_helper(value);
			max_xor=max(max_xor,cur_xor);
		}
		return max_xor;
	}
};

int max_xor_pair(vector<int> v){
	trie t;
	return t.max_xor(v);
}

void mySolution()
{
	vector<int> arr={3,10,5,25,8,2};
	cout<<max_xor_pair(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

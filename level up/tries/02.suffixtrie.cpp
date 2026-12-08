#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	char ch;
	unordered_map<char,node*> m;
	bool isTerminal;
	node(char ch){
		this->ch=ch;
		isTerminal=false;
	}
};

class trie{
	node *root;
public:
	trie(){
		root=new node('\0');
	}
	void insert_helper(string word){
		node *temp=root;
		for(char ch:word){
			if(temp->m.count(ch)==0){
				node *n=new node(ch);
				temp->m[ch]=n;
			}
			temp=temp->m[ch];
		}
		temp->isTerminal=true;
	}
	
	bool search(string word){
		node *temp=root;
		for(char ch:word){
			if(temp->m.count(ch)==0) return false;
			temp=temp->m[ch];
		}
		return temp->isTerminal;
	}
	
	void insert(string word){
		for(int i=0; word[i]!='\0'; i++){
			insert_helper(word.substr(i));
		}
	}
};
void mySolution()
{
	string input="hello";
	string suffix[]={"ello","ell","o","hello","hell","lo"};
	trie t;
	t.insert(input);
	for(auto str:suffix){
		if(t.search(str)) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

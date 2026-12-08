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
public:
	node *root;
	trie(){
		root=new node('\0');
	}
	void insert(string word){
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
};

void searchHelper(trie t,string document,int i,unordered_map<string,bool> &m){
	node *temp=t.root;
	for(int j=i; j<document.length(); j++){
		char ch=document[j];
		if(temp->m.count(ch)==0) return;
		temp=temp->m[ch];
		if(temp->isTerminal){
			string out=document.substr(i,j-i+1);
			m[out]=true;
		}
	}
	return;
}

void documentSearch(string document,vector<string> words){
	trie t;
	for(auto w:words) t.insert(w);
	unordered_map<string,bool> m;
	for(int i=0; i<document.length(); i++){
		searchHelper(t,document,i,m);
	}
	for(auto w:words){
		if(m[w]) cout<<w<<":True"<<endl;
		else cout<<w<<":False"<<endl;
	}
	return;
}

void mySolution()
{
	string document="little cute cat loves to code in c++,java & python";
	vector<string> words={"cute cat","ttle","cat","quick","big"};
	documentSearch(document,words);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

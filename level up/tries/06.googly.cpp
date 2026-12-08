#include<bits/stdc++.h>
using namespace std;

class node{	
public:
	char ch;
	bool isTerminal;
	unordered_map<char,node*> m;	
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
	node *getRoot(){
		return root;
	}
	void addWord(string s){
		node *temp=root;
		for(char ch:s){
			if(temp->m.count(ch)==0) temp->m[ch]=new node(ch);
			temp=temp->m[ch];
		}
		temp->isTerminal=true;
		return;
	}
};

bool isSpecial(trie t,node *root,string s,int i,int cnt){
	//entire string is finished
	if(i==s.length()){
		cout<<"Count is "<<cnt+1<<" and "<<root->ch<<endl;
		return root->isTerminal and (cnt+1)>=2;
	}
	char ch=s[i];
	// trie is finished
	if(root->m.count(ch)==0) return false;
	//bewkoofon vali mistake <---
	root=root->m[ch];
	//current node is terminal 
	if(root->isTerminal){
		bool remaining=isSpecial(t,t.getRoot(),s,i+1,cnt+1);
		if(remaining==true){
			return true;
		}
	}
	return isSpecial(t,root,s,i+1,cnt);
}

vector<string> googlyStrings(vector<string> strings) {
  // Write your code here.
	trie t;
	for(auto str:strings){
		t.addWord(str);
	}
	vector<string> output={};
	// for every word in the list of strings
	//check if it can be formed using atleast 2 words from the trie	
	for(auto s:strings){
	  //cnt how many words are repeated to form a given string
		int cnt=0;
		node*temp=t.getRoot();
		if(isSpecial(t,temp,s,0,cnt)){
			output.push_back(s);
		}
	}	
	return output;
}
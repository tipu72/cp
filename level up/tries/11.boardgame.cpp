#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

#define M 3 
#define N 4 

class node{
public:
	char ch;
	unordered_map<char,node*> m;
	string word;
	bool isTerminal;
	node(char ch){
		this->ch=ch;
		isTerminal=false;
		word="";
	}
};

class trie{
public:
	node *root;
	trie(){
		root=new node('\0');
	}
	void addWord(string word){
		node *temp=root;
		for(auto ch:word){
			if(temp->m.count(ch)==0) temp->m[ch]=new node(ch);
			temp=temp->m[ch];
		}
		//last node
		temp->isTerminal=true;
		temp->word=word;
	}
};
//main algorithm (8-way dfs + trie guided search)
void dfs(char board[M][N],node *n,int i,int j,bool visited[][N],unordered_set<string> &output){
	//base case
	char ch=board[i][j];
	if(n->m.count(ch)==0) return;
	//otherwise trie contains this node
	visited[i][j]=true;
	n=n->m[ch];
	// if it is a terminal node in the trie 
	if(n->isTerminal) output.insert(n->word);
	//explore the neigbours 
	int dx[]={0,1,1,1,0,-1,-1,-1};
	int dy[]={-1,-1,0,1,1,1,0,-1};	
	for(int k=0; k<8; k++){
		int ni=i+dx[k];
		int nj=j+dy[k];
		//if it is in bounds and is not visited
		if(ni>=0 and nj>=0 and ni < M and nj < N and !visited[ni][nj]){
			dfs(board,n,ni,nj,visited,output);
		}
	}
	//last step (backtracking)
	visited[i][j]=false;
	return;
}

void mySolution()
{
	string words[]={"SNAKE","FOR","QUEZ","SNACK","SNACKS","GO","TUNES","CAT"};  
    char board[M][N]={ { 'S','E','R','T'}, 
                          { 'U','N','K','S'},
                          { 'T','C','A','T'} };
	//1. Trie
	trie t;
	for(auto w:words){
		t.addWord(w);
    }
	//2. Take a container to store words that are found in dfs search
	unordered_set<string> output;
	//3. Step (8-DFS Search from every cell)
	bool visited[M][N]={0};
	for(int i=0; i<M; i++){
		for(int j=0; j<N; j++){
			dfs(board,t.root,i,j,visited,output);
			//reset the visited array after every call (while backtracking)
		}
	}
	//4. Print the Output
	for(auto word:output){
		cout<<word<<endl;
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

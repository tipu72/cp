#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class graph{
	int v;
	list<pair<int,int>> *l;
public:
	graph(int v){
		this->v=v;
		l=new list<pair<int,int>>[v];
	}
	void addEdge(int i,int j,int w,bool undir=true){
		l[i].push_back({w,j});
		if(undir) l[j].push_back({w,i});
	}
	void printAdjList(){
		for(int i=0; i<v; i++){
			cout<<i<<"--->";
			for(auto node:l[i]) cout<<"("<<node.second<<", w="<<node.first<<") ";
			cout<<endl;
		}
	}
};

void mySolution()
{
	graph g(5);
	g.addEdge(0,1,1);
	g.addEdge(1,2,2);
	g.addEdge(0,2,4);
	g.addEdge(0,3,7);
	g.addEdge(3,2,2);
	g.addEdge(3,4,3);
	g.printAdjList();	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

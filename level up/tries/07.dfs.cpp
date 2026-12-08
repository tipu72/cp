#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class graph{
	int v;
	list<int> *l;
public:
	graph(int v){
		this->v=v;
		l=new list<int>[v];
	}
	void addEdge(int i,int j,bool undir=false){
		l[i].push_back(j);
		if(undir) l[j].push_back(i);
	}
	void dfsHelper(int node,bool *visited){
		visited[node]=true;
		cout<<node<<",";
		for(int nbr:l[node]){
			if(!visited[nbr]){
				dfsHelper(nbr,visited);
			}
		}
		return;
	}
	void dfs(int source){
		bool *visited=new bool[v]{0};
		dfsHelper(source,visited);
	}
};

void mySolution()
{
	graph g(7);
	g.addEdge(0,1);
	g.addEdge(1,2);
	g.addEdge(2,3);
	g.addEdge(3,5);
	g.addEdge(5,6);
	g.addEdge(4,5);
	g.addEdge(0,4);
	g.addEdge(3,4);
	g.dfs(1);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

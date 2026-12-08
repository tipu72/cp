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
	bool dfs(int node,vector<bool> &visited,vector<bool> &stk){
		visited[node]=true;
		stk[node]=true;
		for(auto nbr:l[node]){
			if(stk[nbr]) return true; //found backedge
			else if(!visited[nbr]){
				bool nbrFoundACycle=dfs(nbr,visited,stk);
				if(nbrFoundACycle) return true;
			}
		}
		stk[node]=false;
		return false;	
	}
	bool contain_cycle(){
		vector<bool> visited(v,false);
		vector<bool> stk(v,false);
		for(int i=0; i<v; i++){
			if(!visited[i]){
				if(dfs(i,visited,stk)) return true;
			}
		}
		return false;
	}
};

// bool contains_cycle(int v,vector<pair<int,int>> edges){
	// graph g(v);
	// for(auto edge:edges){
		// g.addEdge(edge.first,edge.second);
	// }
	// return g.contain_cycle();
// }

void mySolution()
{
	graph g(3);
	g.addEdge(0,1);
	g.addEdge(1,2);
	g.addEdge(2,0);
	cout<<g.contain_cycle()<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

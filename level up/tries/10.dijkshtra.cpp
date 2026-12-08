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
	int dijkstra(int src,int dest){
		vector<int> dist(v,INT_MAX);
		set<pair<int,int>> s;
		dist[src]=0;
		s.insert({0,src});
		while(!s.empty()){
			auto it=s.begin();
			int node=it->second;
			int distTillNow=it->first;
			s.erase(it);
			for(auto nbrPair:l[node]){
				int nbr=nbrPair.second;
				int currEdge=nbrPair.first;
				if(distTillNow+currEdge<dist[nbr]){
					auto f=s.find({dist[nbr],nbr});
					if(f!=s.end()) s.erase(f);
					dist[nbr]=distTillNow+currEdge;
					s.insert({dist[nbr],nbr});
				}
			}
		}
		for(int i=0; i<v; i++) cout<<"node i "<<i<<" dist "<<dist[i]<<endl; 
		return dist[dest];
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
	graph g(5);
	g.addEdge(0,1,1);
	g.addEdge(1,2,1);
	g.addEdge(0,2,4);
	g.addEdge(0,3,7);
	g.addEdge(3,2,2);
	g.addEdge(3,4,3);
	cout<<g.dijkstra(0,4)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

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
	void addEdge(int i,int j,bool undir=true){
		l[i].push_back(j);
		if(undir) l[j].push_back(i);
	}
	void bfs(int source, int dest=-1){
		queue<int> q;
		bool *visited=new bool[v]{0};
		int *parent=new int[v]{-1};
		int *dist=new int[v]{0};	
		q.push(source);
		visited[source]=true;
		parent[source]=source;
		dist[source]=0;
		while(!q.empty()){
			int f=q.front();
			//cout<<f<<endl;
			q.pop();
			for(auto nbr:l[f]){
				if(!visited[nbr]){
					q.push(nbr);
					parent[nbr]=f;
					dist[nbr]=dist[f]+1;
					visited[nbr]=true;
				}
			}
		}
		for(int i=0; i<v; i++){
			cout<<"shortest dist for "<<i<<" is "<<dist[i]<<endl;
		}
		if(dest!=-1){
			int temp=dest;
			while(temp!=source){
				cout<<temp<<"-->";
				temp=parent[temp];
			}
			cout<<source<<endl;
		}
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
	//g.bfs(1);
	g.bfs(1,6);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

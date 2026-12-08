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
	void addEdge(int i,int j,bool bidir=true){
		l[i].push_back(j);
		if(bidir){
			l[j].push_back(i);
		}
	}
	int traverseHelper(int s,bool *visited){
		visited[s]=true;
		int size=1;
		//visit the neighbours of s and thier neighbours recursilvely
		for(int nbr:l[s]){
			if(!visited[nbr]){
				size+=traverseHelper(nbr,visited);
			}
		}
		return size;
	}
	//DFS - Depth First Search O(V+E) Linear
	int countAstronauts(){
		bool *visited=new bool[v]{0};
		int ans=v*(v-1)/2;
		for(int i=0; i<v; i++){
			if(!visited[i]){
				 int csize=traverseHelper(i,visited);
				 ans-=(csize)*(csize-1)/2;
				 
			}
		}
		return ans;
	}
};

int count_pairs(int n,vector<pair<int,int>> astronauts){
    graph g(n);
    for(auto edge:astronauts){
        g.addEdge(edge.first,edge.second);
    }  
    return g.countAstronauts();
}

void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

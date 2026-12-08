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
	void printAdjList(){
		for(int i=0; i<v; i++){
			cout<<i<<"--->";
			for(auto node:l[i]) cout<<node<<",";
			cout<<endl;
		}
	}
};

void mySolution()
{
	graph g(6);
	g.addEdge(0,1);
	g.addEdge(0,4);
	g.addEdge(2,1);
	g.addEdge(3,4);
	g.addEdge(4,5);
	g.addEdge(2,3);
	g.addEdge(3,5);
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

#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	string name;
	list<string> nbrs;
	node(string name){
		this->name=name;
	}
};


class graph{
	unordered_map<string,node*> m;
public:
	graph(vector<string> cities){
		for(auto city:cities){
			m[city]=new node(city);
		}
	}
	void addEdge(string x,string y,bool undir=false){
		m[x]->nbrs.push_back(y);
		if(undir) m[y]->nbrs.push_back(x);
	}
	void printAdjList(){
		for(auto cityPair:m){
			auto city=cityPair.first;
			node *n=cityPair.second;
			cout<<city<<"--->";
			for(auto nbr:n->nbrs) cout<<nbr<<",";
			cout<<endl;
		}
	}
};

void mySolution()
{
	vector<string> cities={"Dhaka","London","Paris","New York"};
	graph g(cities);
	g.addEdge("Dhaka","London");
	g.addEdge("New York","London");
	g.addEdge("Dhaka","Paris");
	g.addEdge("Paris","New York");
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

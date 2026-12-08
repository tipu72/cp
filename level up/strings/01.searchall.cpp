#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> stringSearch(string big,string small){
    vector<int> result;
    int index=big.find(small);
    while(index!=-1){
    	result.push_back(index); 
    	index=big.find(small,index+1);
    }
	return result;
}

void mySolution()
{
	string bigString = "I liked the movie, acting in movie was great!";
	string smallString = "movie";
	vector<int> res=stringSearch(bigString,smallString);
	for(auto x:res) cout<<x<<" ";
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

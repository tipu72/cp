#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

char firstRepeatChar(string str){
    unordered_map<char,bool> m;
    for(char c:str){
    	if(m.count(c)==0) m[c]=1;
    	else return c;
    }
    return '\0';    
}

char firstRepeatChar(string str){
	unordered_set<char> s;
    for(char c:str){
        if(s.count(c)) return c;
        //if(s.find(c)!=s.end()) return c;
        s.insert(c);
    }
    return '\0';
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
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}

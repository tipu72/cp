#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<char> FindFirstNonRepeatingCharacter(string s){
    queue<char> q;
	int freq[26]={0};
	vector<char> res;
	for(auto ch:s){
		q.push(ch);
		freq[ch-'a']++;
		while(!q.empty()){
			int idx=q.front()-'a';
			if(freq[idx]>1) q.pop();
			else {res.push_back(q.front()); break;}  
		}
		if(q.empty()) res.push_back('0');
	}
	return res;
}

void mySolution()
{
	queue<char> q;
	int freq[26]={0};
	char ch;
	cin>>ch;
	while(ch!='.'){
		q.push(ch);
		freq[ch-'a']++;
		while(!q.empty()){
			int idx=q.front()-'a';
			if(freq[idx]>1) q.pop();
			else {cout<<q.front()<<" ";break;}
		}
		if(q.empty()) cout<<"-1"<<" ";
		cin>>ch;
	}
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

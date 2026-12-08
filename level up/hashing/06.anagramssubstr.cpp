#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];
/*
1. Generate all substrings
2. Generate their hash
3. Hash the 'hash' values to club all anagrams in single bucket, to get their frequency count
4. From freq count, we can easily count the paris  
*/
vector<int> getHashValue(string s,int i,int j){
	vector<int> freq(26,0);
	//iterate over the original string from i to j to fill this vector
	for(int k=i; k<=j; k++){
		char ch=s[k];
		freq[ch-'a']++;
	}
	return freq;
}

int anagrams_substrings(string s){
	map<vector<int>,int> m;
	for(int i=0; i<s.length(); i++){
		for(int j=i; j<s.length(); j++){
			//Substring S[i...j]
			vector<int> h=getHashValue(s,i,j);
			//put it inside a map
			m[h]++;
		}
	}
	//pairs
	int ans=0;
	for(auto p:m){
		int freq=p.second;
		if(freq>=2) ans+=(freq)*(freq-1)/2;
	}
	return ans;
}

void mySolution()
{
	string s;
	cin>>s ;
	cout<<anagrams_substrings(s)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

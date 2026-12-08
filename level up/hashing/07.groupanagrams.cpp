#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<vector<string>> groupAnagrams(vector<string> &strs){
    unordered_map<string,vector<string>> mp;
    for(string &str:strs){
        vector<int> count(26,0);
        // Count frequency of each character
        for(char ch:str) count[ch-'a']++;
        // Convert frequency array into a unique string key
        string key;
        for(int i=0; i<26; i++) key+=to_string(count[i])+"#";
        mp[key].push_back(str);
    }
	vector<vector<string>> ans;
    for(auto &[key,group]:mp) ans.push_back(group);
    return ans;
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

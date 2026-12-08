#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution {
public:
    unordered_map<int,vector<string>> dp;
    vector<string> solve(string& s,int idx,unordered_set<string> &dict){
        // Entire string has been consumed
        if(idx==s.size()) return {""};
        // Already calculated
        if(dp.count(idx)) return dp[idx];
        vector<string> ans;
        string word="";
        for(int j=idx; j<s.size(); j++){
            word+=s[j];
            // Current substring is a dictionary word
            if(dict.find(word)!=dict.end()){
                vector<string> remaining=solve(s,j+1,dict);
                for(string sentence:remaining){
                    if(sentence.empty()) ans.push_back(word);
                    else ans.push_back(word+" "+sentence);  
                }
            }
        }
        return dp[idx]=ans;
    }
    vector<string> wordBreak(string s,vector<string> &wordDict){
        unordered_set<string> dict(wordDict.begin(),wordDict.end());
        return solve(s,0,dict);
    }
};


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

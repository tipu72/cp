#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string s="thequickbrownfoxjumpsoverthehighbridge";
vector<string> words={"the","fox","thequickbrownfox","jumps","lazy","lazyfox",
					"highbridge","the","over","bridge","high","tall",
					"quick","brown"};
int n=words.size();

int min_bars_helper(string s,int idx,unordered_set<string> &m,vector<int> &dp){
    if(idx==s.size()) return 0;
    if(dp[idx]!=-2) return dp[idx];
    int ans=INT_MAX;
    string curr_str="";
    for(int j=idx; j<s.size(); j++){
        curr_str+=s[j];
        if(m.find(curr_str)!=m.end()){
            int remain=min_bars_helper(s,j+1,m,dp);
            if(remain!=-1) ans=min(ans,1+remain);
        }
    }
    return dp[idx]=(ans==INT_MAX?-1:ans);
}

int min_bars(string s,vector<string> words,int n){
    unordered_set<string> m(words.begin(),words.end());
    vector<int> dp(s.size(),-2);
    int ans=min_bars_helper(s,0,m,dp);
    return ans==-1?-1:ans-1;
}

void mySolution()
{
	cout<<min_bars(s,words,n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}

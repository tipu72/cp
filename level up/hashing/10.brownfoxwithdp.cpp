#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string s="thequickbrownfoxjumpsoverthehighbridge";
string words[]={"the","fox","thequickbrownfox","jumps","lazy","lazyfox",
					"highbridge","the","over","bridge","high","tall",
					"quick","brown"};

int min_bars_helper(string s,string words[],int idx,unordered_set<string> &m,vector<int> &dp){
    // Base case
    if(s[idx]=='\0') return 0;
    // Already calculated
    if(dp[idx]!=-2) return dp[idx];
    int ans=INT_MAX;
    string current_string="";
    for(int j=idx; s[j]!='\0'; j++) {
        current_string+=s[j];
        // Check if current prefix is a word
        if(m.find(current_string)!=m.end()){
            int remaining_ans=min_bars_helper(s,words,j+1,m,dp);
            if(remaining_ans!=-1){
                ans=min(ans,1+remaining_ans);
            }
        }
    }
    if(ans==INT_MAX) return dp[idx]=-1;
    return dp[idx]=ans;
}

int min_bars(){
    unordered_set<string> m;
    for(string w:words) m.insert(w);
    // -2 means "not calculated yet"
    vector<int> dp(s.length(),-2);
    int output=min_bars_helper(s,words,0,m,dp);
    if(output==-1) return -1;
    return output-1;
}


void mySolution()
{
	cout<<min_bars()<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
